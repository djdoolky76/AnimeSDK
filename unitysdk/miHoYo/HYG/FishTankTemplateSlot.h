#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/FishTankSlotKind.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_FISHTANKTEMPLATESLOT__CTOR_OFFSET UNITYSDK_OFFSET(0xA590530)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankTemplateSlot_TypeDefinitionIndex = 25402;

	class FishTankTemplateSlot : public ::System::Object
	{
	public:
		::System::String* slotId; // 0x10
		::miHoYo::HYG::FishTankSlotKind kind; // 0x18
		::System::Byte _padding0[0x4];
		::System::String* archetypeId; // 0x20
		::System::Collections::Generic::List_1<::System::String*>* stableInstanceIds; // 0x28
		::System::Collections::Generic::List_1<::System::UInt32>* bakedConfigIds; // 0x30
		::System::Int32 payloadCount; // 0x38
		::System::Boolean deletable; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKTEMPLATESLOT__CTOR_OFFSET))(this);
		}
	};
}
