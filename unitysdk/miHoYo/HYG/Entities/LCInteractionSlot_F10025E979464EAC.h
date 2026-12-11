#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/TakeSlotResult.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class LCInteractionSlot; }

#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_F10025E979464EAC_A5B57448883B34EB_OFFSET UNITYSDK_OFFSET(0xC46E0C0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_F10025E979464EAC_B0EF97BEAC7BA5B3_OFFSET UNITYSDK_OFFSET(0xC46DD60)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_F10025E979464EAC_B17EB614EE12106A_OFFSET UNITYSDK_OFFSET(0xC46E080)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_F10025E979464EAC__CTOR_OFFSET UNITYSDK_OFFSET(0xC46DD50)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCInteractionSlot_F10025E979464EAC_TypeDefinitionIndex = 12978;

	class LCInteractionSlot_F10025E979464EAC : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::LCInteractionSlot* BC616BB28EA26010; // 0x10
		::System::Action_1<::miHoYo::HYG::TakeSlotResult>* A27465F9BA11144A; // 0x18
		::System::UInt64 EDAA25EC6734196F; // 0x20
		::System::Boolean ECEF4603DA56324F; // 0x28
		::System::Boolean BB3E94D2F31CE70C; // 0x29
		::System::Byte _padding0[0x2];
		::System::Int32 F6AD880B9C534394; // 0x2C
		::System::Int32 F9DDC8252BE69B4E; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_F10025E979464EAC__CTOR_OFFSET))(this);
		}

		::System::Void B0EF97BEAC7BA5B3(::miHoYo::HYG::TakeSlotResult EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::TakeSlotResult))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_F10025E979464EAC_B0EF97BEAC7BA5B3_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Void B17EB614EE12106A(::miHoYo::HYG::TakeSlotResult B0BD92966BD549DA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::TakeSlotResult))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_F10025E979464EAC_B17EB614EE12106A_OFFSET))(this, B0BD92966BD549DA);
		}

		::System::Void A5B57448883B34EB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_F10025E979464EAC_A5B57448883B34EB_OFFSET))(this);
		}
	};
}
