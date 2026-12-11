#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_TRACKINGINFOBASEWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0x8651C60)
#define XLUA_CSOBJECTWRAP_TRACKINGINFOBASEWRAP__G_GET_CONFIGVARCONTEXT_OFFSET UNITYSDK_OFFSET(0x86518C0)
#define XLUA_CSOBJECTWRAP_TRACKINGINFOBASEWRAP__S_SET_CONFIGVARCONTEXT_OFFSET UNITYSDK_OFFSET(0x8651640)
#define XLUA_CSOBJECTWRAP_TRACKINGINFOBASEWRAP___CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x86513F0)
#define XLUA_CSOBJECTWRAP_TRACKINGINFOBASEWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0x8651A90)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int TrackingInfoBaseWrap_TypeDefinitionIndex = 303;

	class TrackingInfoBaseWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_TRACKINGINFOBASEWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_TRACKINGINFOBASEWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 __CreateInstance(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_TRACKINGINFOBASEWRAP___CREATEINSTANCE_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 _s_set_configVarContext(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_TRACKINGINFOBASEWRAP__S_SET_CONFIGVARCONTEXT_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 _g_get_configVarContext(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_TRACKINGINFOBASEWRAP__G_GET_CONFIGVARCONTEXT_OFFSET))(BD49DF749F26F80C);
		}
	};
}
