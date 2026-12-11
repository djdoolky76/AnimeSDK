#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_MIHOYOHYGENTITIESBUFFREMOVEREASONWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0xA05FAB0)
#define XLUA_CSOBJECTWRAP_MIHOYOHYGENTITIESBUFFREMOVEREASONWRAP___CASTFROM_OFFSET UNITYSDK_OFFSET(0xA05F500)
#define XLUA_CSOBJECTWRAP_MIHOYOHYGENTITIESBUFFREMOVEREASONWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0xA05FAC0)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int miHoYoHYGEntitiesBuffRemoveReasonWrap_TypeDefinitionIndex = 2438;

	class miHoYoHYGEntitiesBuffRemoveReasonWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGENTITIESBUFFREMOVEREASONWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Int32 __CastFrom(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGENTITIESBUFFREMOVEREASONWRAP___CASTFROM_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGENTITIESBUFFREMOVEREASONWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}
	};
}
