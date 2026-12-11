#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_TRACKINGJUMPINFOWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0xC9117D0)
#define XLUA_CSOBJECTWRAP_TRACKINGJUMPINFOWRAP__M_INVOKE_OFFSET UNITYSDK_OFFSET(0xC9115A0)
#define XLUA_CSOBJECTWRAP_TRACKINGJUMPINFOWRAP___CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC911770)
#define XLUA_CSOBJECTWRAP_TRACKINGJUMPINFOWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0xC9117E0)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int TrackingJumpInfoWrap_TypeDefinitionIndex = 14863;

	class TrackingJumpInfoWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_TRACKINGJUMPINFOWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Int32 _m_Invoke(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_TRACKINGJUMPINFOWRAP__M_INVOKE_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_TRACKINGJUMPINFOWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 __CreateInstance(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_TRACKINGJUMPINFOWRAP___CREATEINSTANCE_OFFSET))(BD49DF749F26F80C);
		}
	};
}
