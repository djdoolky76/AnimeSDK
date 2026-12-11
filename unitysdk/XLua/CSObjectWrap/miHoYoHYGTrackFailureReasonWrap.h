#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_MIHOYOHYGTRACKFAILUREREASONWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0x8B1BA20)
#define XLUA_CSOBJECTWRAP_MIHOYOHYGTRACKFAILUREREASONWRAP___CASTFROM_OFFSET UNITYSDK_OFFSET(0x8B1B3C0)
#define XLUA_CSOBJECTWRAP_MIHOYOHYGTRACKFAILUREREASONWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0x8B1BA30)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int miHoYoHYGTrackFailureReasonWrap_TypeDefinitionIndex = 20524;

	class miHoYoHYGTrackFailureReasonWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGTRACKFAILUREREASONWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Int32 __CastFrom(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGTRACKFAILUREREASONWRAP___CASTFROM_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGTRACKFAILUREREASONWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}
	};
}
