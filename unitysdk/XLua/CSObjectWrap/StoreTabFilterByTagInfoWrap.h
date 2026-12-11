#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_STORETABFILTERBYTAGINFOWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0xCE92AB0)
#define XLUA_CSOBJECTWRAP_STORETABFILTERBYTAGINFOWRAP__G_GET_TAGS_OFFSET UNITYSDK_OFFSET(0xCE92460)
#define XLUA_CSOBJECTWRAP_STORETABFILTERBYTAGINFOWRAP__S_SET_TAGS_OFFSET UNITYSDK_OFFSET(0xCE921E0)
#define XLUA_CSOBJECTWRAP_STORETABFILTERBYTAGINFOWRAP___CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xCE92630)
#define XLUA_CSOBJECTWRAP_STORETABFILTERBYTAGINFOWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0xCE928E0)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int StoreTabFilterByTagInfoWrap_TypeDefinitionIndex = 16570;

	class StoreTabFilterByTagInfoWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_STORETABFILTERBYTAGINFOWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_STORETABFILTERBYTAGINFOWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 _s_set_tags(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_STORETABFILTERBYTAGINFOWRAP__S_SET_TAGS_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 _g_get_tags(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_STORETABFILTERBYTAGINFOWRAP__G_GET_TAGS_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 __CreateInstance(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_STORETABFILTERBYTAGINFOWRAP___CREATEINSTANCE_OFFSET))(BD49DF749F26F80C);
		}
	};
}
