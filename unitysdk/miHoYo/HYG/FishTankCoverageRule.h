#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class FishTankComposition; }

#define MIHOYO_HYG_FISHTANKCOVERAGERULE__CTOR_OFFSET UNITYSDK_OFFSET(0xB425640)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankCoverageRule_TypeDefinitionIndex = 819;

	class FishTankCoverageRule : public ::System::Object
	{
	public:
		::System::String* ruleId; // 0x10
		::miHoYo::HYG::FishTankComposition* request; // 0x18
		::System::Collections::Generic::List_1<::System::String*>* enabledSlotIds; // 0x20
		::System::String* phaseProfileId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKCOVERAGERULE__CTOR_OFFSET))(this);
		}
	};
}
