#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/XLua/TemplateEngine/TokenType.h"

namespace System { class String; }

#define XLUA_TEMPLATEENGINE_CHUNK_GET_TEXT_OFFSET UNITYSDK_OFFSET(0xA460FA0)
#define XLUA_TEMPLATEENGINE_CHUNK_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xA460FB0)
#define XLUA_TEMPLATEENGINE_CHUNK_SET_TEXT_OFFSET UNITYSDK_OFFSET(0xA460FC0)
#define XLUA_TEMPLATEENGINE_CHUNK_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xA460FD0)
#define XLUA_TEMPLATEENGINE_CHUNK__CTOR_OFFSET UNITYSDK_OFFSET(0xA460F90)

namespace XLua::TemplateEngine
{
	inline static constexpr unsigned int Chunk_TypeDefinitionIndex = 24956;

	class Chunk : public ::System::Object
	{
	public:
		::System::String* _Text_k__BackingField; // 0x10
		::XLua::TemplateEngine::TokenType _Type_k__BackingField; // 0x18

		::System::Void _ctor(::XLua::TemplateEngine::TokenType F001312809ED3B48, ::System::String* A2844BA7B3ADC246)
		{
			return ((::System::Void(*)(::PVOID, ::XLua::TemplateEngine::TokenType, ::System::String*))((::PBYTE)hIl2Cpp + XLUA_TEMPLATEENGINE_CHUNK__CTOR_OFFSET))(this, F001312809ED3B48, A2844BA7B3ADC246);
		}

		::System::String* get_Text()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_TEMPLATEENGINE_CHUNK_GET_TEXT_OFFSET))(this);
		}

		::XLua::TemplateEngine::TokenType get_Type()
		{
			return ((::XLua::TemplateEngine::TokenType(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_TEMPLATEENGINE_CHUNK_GET_TYPE_OFFSET))(this);
		}

		::System::Void set_Text(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + XLUA_TEMPLATEENGINE_CHUNK_SET_TEXT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Type(::XLua::TemplateEngine::TokenType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::XLua::TemplateEngine::TokenType))((::PBYTE)hIl2Cpp + XLUA_TEMPLATEENGINE_CHUNK_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
