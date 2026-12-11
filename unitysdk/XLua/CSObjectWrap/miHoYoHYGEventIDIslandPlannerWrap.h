#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_MIHOYOHYGEVENTIDISLANDPLANNERWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0xC7AD4F0)
#define XLUA_CSOBJECTWRAP_MIHOYOHYGEVENTIDISLANDPLANNERWRAP___CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC7AD2A0)
#define XLUA_CSOBJECTWRAP_MIHOYOHYGEVENTIDISLANDPLANNERWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0xC7AD500)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int miHoYoHYGEventIDIslandPlannerWrap_TypeDefinitionIndex = 14273;

	class miHoYoHYGEventIDIslandPlannerWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGEVENTIDISLANDPLANNERWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Int32 __CreateInstance(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGEVENTIDISLANDPLANNERWRAP___CREATEINSTANCE_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_MIHOYOHYGEVENTIDISLANDPLANNERWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}
	};
}
