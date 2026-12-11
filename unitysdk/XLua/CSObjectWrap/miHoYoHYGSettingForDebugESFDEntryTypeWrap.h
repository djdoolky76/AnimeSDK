#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_MIHOYOHYGSETTINGFORDEBUGESFDENTRYTYPEWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0xB8CAED0)
#define XLUA_CSOBJECTWRAP_MIHOYOHYGSETTINGFORDEBUGESFDENTRYTYPEWRAP___CASTFROM_OFFSET UNITYSDK_OFFSET(0xB8CA880)
#define XLUA_CSOBJECTWRAP_MIHOYOHYGSETTINGFORDEBUGESFDENTRYTYPEWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0xB8CB060)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int miHoYoHYGSettingForDebugESFDEntryTypeWrap_TypeDefinitionIndex = 9332;

	class miHoYoHYGSettingForDebugESFDEntryTypeWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGSETTINGFORDEBUGESFDENTRYTYPEWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Int32 __CastFrom(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGSETTINGFORDEBUGESFDENTRYTYPEWRAP___CASTFROM_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGSETTINGFORDEBUGESFDENTRYTYPEWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}
	};
}
