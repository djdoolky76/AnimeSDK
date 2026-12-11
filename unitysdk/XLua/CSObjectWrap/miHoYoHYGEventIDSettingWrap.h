#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_MIHOYOHYGEVENTIDSETTINGWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0xA9626D0)
#define XLUA_CSOBJECTWRAP_MIHOYOHYGEVENTIDSETTINGWRAP___CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA962480)
#define XLUA_CSOBJECTWRAP_MIHOYOHYGEVENTIDSETTINGWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0xA9626E0)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int miHoYoHYGEventIDSettingWrap_TypeDefinitionIndex = 3657;

	class miHoYoHYGEventIDSettingWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGEVENTIDSETTINGWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Int32 __CreateInstance(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGEVENTIDSETTINGWRAP___CREATEINSTANCE_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGEVENTIDSETTINGWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}
	};
}
