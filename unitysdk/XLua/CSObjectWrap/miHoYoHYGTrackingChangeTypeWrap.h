#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_MIHOYOHYGTRACKINGCHANGETYPEWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0xA5D9340)
#define XLUA_CSOBJECTWRAP_MIHOYOHYGTRACKINGCHANGETYPEWRAP___CASTFROM_OFFSET UNITYSDK_OFFSET(0xA5D8CE0)
#define XLUA_CSOBJECTWRAP_MIHOYOHYGTRACKINGCHANGETYPEWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0xA5D9350)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int miHoYoHYGTrackingChangeTypeWrap_TypeDefinitionIndex = 2726;

	class miHoYoHYGTrackingChangeTypeWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGTRACKINGCHANGETYPEWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGTRACKINGCHANGETYPEWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Int32 __CastFrom(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGTRACKINGCHANGETYPEWRAP___CASTFROM_OFFSET))(BD49DF749F26F80C);
		}
	};
}
