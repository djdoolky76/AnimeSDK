#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG::Album { class MomentPhoto; }
namespace miHoYo::HYG::Entities { class BirthdayFrameFurniture; }

#define MIHOYO_HYG_ENTITIES_BIRTHDAYFRAMEFURNITURE_A4366E267DD81C58_FF0DE8B199DF7245_OFFSET UNITYSDK_OFFSET(0xBE95420)
#define MIHOYO_HYG_ENTITIES_BIRTHDAYFRAMEFURNITURE_A4366E267DD81C58__CTOR_OFFSET UNITYSDK_OFFSET(0xBE95290)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BirthdayFrameFurniture_A4366E267DD81C58_TypeDefinitionIndex = 11015;

	class BirthdayFrameFurniture_A4366E267DD81C58 : public ::System::Object
	{
	public:
		::System::String* F2ACA1B0C7EA5F93; // 0x10
		::miHoYo::HYG::Entities::BirthdayFrameFurniture* BC616BB28EA26010; // 0x18
		::miHoYo::HYG::Album::MomentPhoto* A39B707EBC248069; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BIRTHDAYFRAMEFURNITURE_A4366E267DD81C58__CTOR_OFFSET))(this);
		}

		::System::Void FF0DE8B199DF7245(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BIRTHDAYFRAMEFURNITURE_A4366E267DD81C58_FF0DE8B199DF7245_OFFSET))(this, B43ACA30C7AD4716);
		}
	};
}
