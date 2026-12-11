#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Text { class StringBuilder; }

#define MIHOYO_HYG_CONDITIONINPUT_GETDEBUGINFO_OFFSET UNITYSDK_OFFSET(0xA06A040)
#define MIHOYO_HYG_CONDITIONINPUT_GETINPUT_OFFSET UNITYSDK_OFFSET(0xA069FA0)
#define MIHOYO_HYG_CONDITIONINPUT__CTOR_OFFSET UNITYSDK_OFFSET(0xA069F90)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ConditionInput_TypeDefinitionIndex = 2474;

	class ConditionInput : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONDITIONINPUT__CTOR_OFFSET))(this);
		}

		::System::Single GetInput(::System::UInt64 BF1A4EF8BC5748BB)
		{
			return ((::System::Single(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONDITIONINPUT_GETINPUT_OFFSET))(this, BF1A4EF8BC5748BB);
		}

		::System::Void GetDebugInfo(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::UInt64 BF1A4EF8BC5748BB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONDITIONINPUT_GETDEBUGINFO_OFFSET))(this, F6B9AE4BB8478CD7, BF1A4EF8BC5748BB);
		}
	};
}
