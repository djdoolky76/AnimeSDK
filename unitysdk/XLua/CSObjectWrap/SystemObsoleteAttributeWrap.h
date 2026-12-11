#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_SYSTEMOBSOLETEATTRIBUTEWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0xA796730)
#define XLUA_CSOBJECTWRAP_SYSTEMOBSOLETEATTRIBUTEWRAP__G_GET_ISERROR_OFFSET UNITYSDK_OFFSET(0xA796510)
#define XLUA_CSOBJECTWRAP_SYSTEMOBSOLETEATTRIBUTEWRAP__G_GET_MESSAGE_OFFSET UNITYSDK_OFFSET(0xA795CC0)
#define XLUA_CSOBJECTWRAP_SYSTEMOBSOLETEATTRIBUTEWRAP___CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA795E70)
#define XLUA_CSOBJECTWRAP_SYSTEMOBSOLETEATTRIBUTEWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0xA796740)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int SystemObsoleteAttributeWrap_TypeDefinitionIndex = 2985;

	class SystemObsoleteAttributeWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_SYSTEMOBSOLETEATTRIBUTEWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Int32 _g_get_Message(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_SYSTEMOBSOLETEATTRIBUTEWRAP__G_GET_MESSAGE_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 __CreateInstance(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_SYSTEMOBSOLETEATTRIBUTEWRAP___CREATEINSTANCE_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 _g_get_IsError(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_SYSTEMOBSOLETEATTRIBUTEWRAP__G_GET_ISERROR_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_SYSTEMOBSOLETEATTRIBUTEWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}
	};
}
