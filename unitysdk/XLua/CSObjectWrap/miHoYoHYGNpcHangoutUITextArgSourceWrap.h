#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_MIHOYOHYGNPCHANGOUTUITEXTARGSOURCEWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0xB242500)
#define XLUA_CSOBJECTWRAP_MIHOYOHYGNPCHANGOUTUITEXTARGSOURCEWRAP___CASTFROM_OFFSET UNITYSDK_OFFSET(0xB241EA0)
#define XLUA_CSOBJECTWRAP_MIHOYOHYGNPCHANGOUTUITEXTARGSOURCEWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0xB242510)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int miHoYoHYGNpcHangoutUITextArgSourceWrap_TypeDefinitionIndex = 6776;

	class miHoYoHYGNpcHangoutUITextArgSourceWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGNPCHANGOUTUITEXTARGSOURCEWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGNPCHANGOUTUITEXTARGSOURCEWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 __CastFrom(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGNPCHANGOUTUITEXTARGSOURCEWRAP___CASTFROM_OFFSET))(BD49DF749F26F80C);
		}
	};
}
