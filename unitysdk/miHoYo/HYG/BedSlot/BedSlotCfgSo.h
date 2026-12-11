#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/miHoYo/HYG/BedSlot/BedLiePose.h"
#include "unitysdk/miHoYo/HYG/BedSlot/BedType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::BedSlot { class BedInteractionSlotCfg; }
namespace miHoYo::HYG::BedSlot { class BedOutfitConfig; }
namespace miHoYo::HYG::BedSlot { class BedServerSlotCfg; }

#define MIHOYO_HYG_BEDSLOT_BEDSLOTCFGSO__CTOR_OFFSET UNITYSDK_OFFSET(0xA3A7780)

namespace miHoYo::HYG::BedSlot
{
	inline static constexpr unsigned int BedSlotCfgSo_TypeDefinitionIndex = 24738;

	class BedSlotCfgSo : public ::UnityEngine::ScriptableObject
	{
	public:
		// static const ::System::String* FC1583BB15075535; // 0x0
		// static const ::System::String* B14E21FCF3F6892F; // 0x0
		// static const ::System::Single B26B4E2CB9C84B89; // 0x0
		// static const ::System::Single BCA3769C7F0F06C9; // 0x0
		// static const ::System::Single BCFD027A54914E17; // 0x0
		::System::UInt32 configId; // 0x18
		::System::Int32 sizeX; // 0x1C
		::System::Int32 sizeY; // 0x20
		::miHoYo::HYG::BedSlot::BedType bedType; // 0x24
		::System::Boolean enableBedATLVariation; // 0x28
		::System::Byte _padding0[0x7];
		::System::String* bedLieDownATLVariationPostfix; // 0x30
		::System::String* bedGetUpATLVariationPostfix; // 0x38
		::System::String* bedIdleATLVariationPostfix; // 0x40
		::System::String* bedTurnOverATLVariationPostfix; // 0x48
		::System::String* bedWakeUpATLVariationPostfix; // 0x50
		::miHoYo::HYG::BedSlot::BedLiePose defaultLiePose; // 0x58
		::System::Single sideLieInputDeadZoneAngle; // 0x5C
		::miHoYo::HYG::BedSlot::BedOutfitConfig* outfit; // 0x60
		::System::Collections::Generic::List_1<::miHoYo::HYG::BedSlot::BedServerSlotCfg*>* serverSlots; // 0x68
		::System::Collections::Generic::List_1<::miHoYo::HYG::BedSlot::BedInteractionSlotCfg*>* interactionSlots; // 0x70
		::System::Int32 sourceHash; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BEDSLOT_BEDSLOTCFGSO__CTOR_OFFSET))(this);
		}
	};
}
