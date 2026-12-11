#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::SeatSlot { class InteractSeatSlotCfg; }
namespace miHoYo::HYG::SeatSlot { class SeatSlotCfg; }
namespace miHoYo::HYG::SeatSlot { class ServerSeatSlotCfg; }

#define MIHOYO_HYG_SEATSLOT_SEATSLOTCFGSO__CTOR_OFFSET UNITYSDK_OFFSET(0xC014090)

namespace miHoYo::HYG::SeatSlot
{
	inline static constexpr unsigned int SeatSlotCfgSo_TypeDefinitionIndex = 11297;

	class SeatSlotCfgSo : public ::UnityEngine::ScriptableObject
	{
	public:
		// static const ::System::Single B26B4E2CB9C84B89; // 0x0
		// static const ::System::String* FC1583BB15075535; // 0x0
		// static const ::System::Single BCA3769C7F0F06C9; // 0x0
		// static const ::System::Single AF9659FAFCAF0898; // 0x0
		// static const ::System::Single EEDF01DE925565E9; // 0x0
		::System::UInt32 configId; // 0x18
		::System::Int32 sizeX; // 0x1C
		::System::Int32 sizeY; // 0x20
		::System::Boolean enableSeatATLVariation; // 0x24
		::System::Byte _padding0[0x3];
		::System::String* seatATLVariationPostfix; // 0x28
		::System::String* seatPullATLVariationPostfix; // 0x30
		::System::Boolean hideHoldableWhenSitting; // 0x38
		::System::Byte _padding1[0x3];
		::System::Single forwardDis; // 0x3C
		::System::Single sideDis; // 0x40
		::System::Boolean lerpBefore; // 0x44
		::System::Boolean ignoreCheckTerrain; // 0x45
		::System::Byte _padding2[0x2];
		::System::Collections::Generic::List_1<::miHoYo::HYG::SeatSlot::ServerSeatSlotCfg*>* serverSlots; // 0x48
		::System::Collections::Generic::List_1<::miHoYo::HYG::SeatSlot::SeatSlotCfg*>* transformSlots; // 0x50
		::System::Collections::Generic::List_1<::miHoYo::HYG::SeatSlot::InteractSeatSlotCfg*>* interactionSlots; // 0x58
		::System::Int32 sourceHash; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEATSLOT_SEATSLOTCFGSO__CTOR_OFFSET))(this);
		}
	};
}
