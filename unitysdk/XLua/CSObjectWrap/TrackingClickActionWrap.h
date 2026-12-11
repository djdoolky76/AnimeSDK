#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_TRACKINGCLICKACTIONWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0x8DAA2B0)
#define XLUA_CSOBJECTWRAP_TRACKINGCLICKACTIONWRAP__M_INVOKE_OFFSET UNITYSDK_OFFSET(0x8DA9E20)
#define XLUA_CSOBJECTWRAP_TRACKINGCLICKACTIONWRAP___CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8DAA250)
#define XLUA_CSOBJECTWRAP_TRACKINGCLICKACTIONWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0x8DAA2C0)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int TrackingClickActionWrap_TypeDefinitionIndex = 21272;

	class TrackingClickActionWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_TRACKINGCLICKACTIONWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Int32 _m_Invoke(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_TRACKINGCLICKACTIONWRAP__M_INVOKE_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 __CreateInstance(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_TRACKINGCLICKACTIONWRAP___CREATEINSTANCE_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_TRACKINGCLICKACTIONWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}
	};
}
