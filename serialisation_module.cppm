module;

#include "glaze/glaze.hpp"

export module serialisation_module;




template <typename T>
void read_json(T& obj_out)
{
	char buff[1024];

	static constexpr glz::opts options{ .error_on_unknown_keys = false };


	glz::error_ctx ret_val2 = glz::read<options>(obj_out, std::string_view(buff, 1024));

}


























//#pragma once
//#ifdef USE_GLAZE_LIBRARY_FOR_JSON
//#if 0

//
//class JSONElement
//{
//public:
//
//
//
//	bool isArray() const { return element_ref->get_if<glz::json_t::array_t>(); }
//	bool isString() const { return element_ref->get_if<std::string>(); }
//	bool isObject() const { return element_ref->get_if<glz::json_t::object_t>(); }
//	std::string& getAsString() const { return element_ref->get<std::string>(); }
//
//	/* CAN CHECK FOR NULL IF NO SUCH KEY */
//	double getAsNumber() { return element_ref->get<double>(); }
//
//
//	JSONElement getValue(const char* key) {
//		return JSONElement(
//			element_ref->at(key));
//	}
//	JSONElement operator[](uint64 idx) const { return element_ref->get<glz::json_t::array_t>()[idx]; }
//
//	explicit operator bool() const { return element_ref != nullptr; }
//	uint64 arraySize() const { DEBUG_ASSERT(isArray()); return element_ref->get<glz::json_t::array_t>().size(); }
////private:
//	friend class RootJSONElement;
//	JSONElement(glz::json_t* json_element) : element_ref(json_element) { }
//	JSONElement(glz::json_t& json_element) : element_ref(&json_element) { }
//	glz::json_t* element_ref;
//};
//
//
//class RootJSONElement
//{public:
//	glz::json_t json_type;
//	JSONElement readJSON(DynamicArray<unsigned char>& json_string)
//	{
//		DEBUG_ASSERT(!json_string.empty());
//		//json_string.push_back('\0');
//
//		JSONElement json_element{ &json_type };
//
//
//
//		auto ret = glz::read_json(json_type, json_string);
//
//
//
//		uint64 string_size = json_string.size();
//
//		return json_element;
//	}
//};


//#elif defined USE_YYJSON_LIBRARY
//#include "cmn/Serialisation/JSON/yyjson/yyjson.h"


//class JSONElement
//{
//public:
//
//
//
//	bool isArray() const { return yyjson_is_arr(node); }
//	bool isString() const { return yyjson_is_str(node); }
//	bool isObject() const { return yyjson_is_obj(node); }
//	std::string getAsString() const { return yyjson_get_str(node);
//	 }
//	double getAsNumber() { return yyjson_get_num(node); }
//
//	/* CAN CHECK FOR NULL IF NO SUCH KEY */
//	JSONElement getValue(const char* key) { return yyjson_obj_get(node, key); }
//
//	JSONElement operator[](uint64 idx) const { DEBUG_ASSERT(yyjson_is_arr(node)); return yyjson_arr_get(node, idx); }
//
//	explicit operator bool() const { return node != nullptr; }
//	uint64 arraySize() const { 
//		DEBUG_ASSERT(yyjson_is_arr(node));
//		return yyjson_arr_size(node); }
//	int debug_member = 6;
//	//private:
//	friend class RootJSONElement;
//	JSONElement(yyjson_val* node) : node(node) {}  
//	JSONElement() {}
//
//
//
//	yyjson_val* node = nullptr;
//};

/* INSTRUCTIONS 
- CONSTRUCT A ROOT ELEMENT, AND THEN CALL THE OBJECT METHOD readJSON */

//class RootJSONElement
//{
//public:
//	yyjson_doc* doc = nullptr;
//	JSONElement readJSON(const char* json_string, uint64 size)
//	{
//
//		yyjson_read_err err;
//
//
//
//
//
//		//this->doc = yyjson_read_opts((char*)json_string, size, 0, NULL, &err);
//		this->doc = yyjson_read((char*)json_string, size, 0);
//
//
//		
//
//		if (!doc)
//		{
//			if (!doc) return {};
//
//			//printf("JSON parsing failed!\n");
//			//printf("Error code: %d\n", err.code);
//			//printf("Error message: %s\n", err.msg);
//			//printf("Error position: %zu\n", err.pos);
//
//		}
//
//		yyjson_val* root = yyjson_doc_get_root(doc);
//
//		
//		if (!root) return {};
//
//		//TERMINATE_PROGRAM; // NO JSON LIBRARY 
//
//		//JSONElement json_element{ &json_type };
//		//glz::read_json(json_type, json_string);
//
//
//
//		return JSONElement{ root };
//	}
//
//	JSONElement readJSON(DynamicArray<unsigned char>& json_string)
//	{
//		DEBUG_ASSERT(!json_string.empty());
//
//		return readJSON((const char*)json_string.data(), json_string.size());
//		//json_string.push_back('\0');
//		
//		
//	}
//	~RootJSONElement()
//	{
//		if (doc)
//			yyjson_doc_free(doc);
//	}
//};

//#endif











