#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_MIHOYOHYGESETTINGENTRYTYPEWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0xA9EBD10)
#define XLUA_CSOBJECTWRAP_MIHOYOHYGESETTINGENTRYTYPEWRAP___CASTFROM_OFFSET UNITYSDK_OFFSET(0xA9EB7C0)
#define XLUA_CSOBJECTWRAP_MIHOYOHYGESETTINGENTRYTYPEWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0xA9EBB90)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int miHoYoHYGESettingEntryTypeWrap_TypeDefinitionIndex = 510;

	class miHoYoHYGESettingEntryTypeWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGESETTINGENTRYTYPEWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGESETTINGENTRYTYPEWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 __CastFrom(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGESETTINGENTRYTYPEWRAP___CASTFROM_OFFSET))(BD49DF749F26F80C);
		}
	};
}
