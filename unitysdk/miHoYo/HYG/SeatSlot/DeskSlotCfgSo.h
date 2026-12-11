#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::SeatSlot { class DeskInteractSlotCfg; }

#define MIHOYO_HYG_SEATSLOT_DESKSLOTCFGSO__CTOR_OFFSET UNITYSDK_OFFSET(0xD0E1040)

namespace miHoYo::HYG::SeatSlot
{
	inline static constexpr unsigned int DeskSlotCfgSo_TypeDefinitionIndex = 17256;

	class DeskSlotCfgSo : public ::UnityEngine::ScriptableObject
	{
	public:
		// static const ::System::String* FC1583BB15075535; // 0x0
		// static const ::System::String* B4B9EFBE8A97238F; // 0x0
		// static const ::System::Single BCA3769C7F0F06C9; // 0x0
		// static const ::System::Single AF9659FAFCAF0898; // 0x0
		::System::UInt32 configId; // 0x18
		::System::Int32 sizeX; // 0x1C
		::System::Int32 sizeY; // 0x20
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::SeatSlot::DeskInteractSlotCfg*>* interactionSlots; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEATSLOT_DESKSLOTCFGSO__CTOR_OFFSET))(this);
		}
	};
}
