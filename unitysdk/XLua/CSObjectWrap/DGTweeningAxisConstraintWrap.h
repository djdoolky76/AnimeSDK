#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define XLUA_CSOBJECTWRAP_DGTWEENINGAXISCONSTRAINTWRAP__CTOR_OFFSET UNITYSDK_OFFSET(0xA2A39A0)
#define XLUA_CSOBJECTWRAP_DGTWEENINGAXISCONSTRAINTWRAP___CASTFROM_OFFSET UNITYSDK_OFFSET(0xA2A33F0)
#define XLUA_CSOBJECTWRAP_DGTWEENINGAXISCONSTRAINTWRAP___REGISTER_OFFSET UNITYSDK_OFFSET(0xA2A39B0)

namespace XLua::CSObjectWrap
{
	inline static constexpr unsigned int DGTweeningAxisConstraintWrap_TypeDefinitionIndex = 24416;

	class DGTweeningAxisConstraintWrap : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_DGTWEENINGAXISCONSTRAINTWRAP__CTOR_OFFSET))(this);
		}

		static ::System::Int32 __CastFrom(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_DGTWEENINGAXISCONSTRAINTWRAP___CASTFROM_OFFSET))(BD49DF749F26F80C);
		}

		static ::System::Void __Register(::System::IntPtr BD49DF749F26F80C)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_CSOBJECTWRAP_DGTWEENINGAXISCONSTRAINTWRAP___REGISTER_OFFSET))(BD49DF749F26F80C);
		}
	};
}
