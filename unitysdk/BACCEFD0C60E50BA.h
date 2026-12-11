#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BACCEFD0C60E50BA_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x86A3650)
#define BACCEFD0C60E50BA_A9C7219136D17D22_OFFSET UNITYSDK_OFFSET(0x86A3610)
#define BACCEFD0C60E50BA_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x86A3630)
#define BACCEFD0C60E50BA_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x86A3620)
#define BACCEFD0C60E50BA_F9ACA1827C373AC2_OFFSET UNITYSDK_OFFSET(0x86A3600)
#define BACCEFD0C60E50BA__CTOR_OFFSET UNITYSDK_OFFSET(0x86A3640)

inline static constexpr unsigned int BACCEFD0C60E50BA_TypeDefinitionIndex = 1889;

struct alignas(4) BACCEFD0C60E50BA
{
	::System::UInt32 A4707B43E0B1EAEB; // 0x10
	::System::Boolean F3CF55BEF90CFF0E; // 0x14

	::System::Void _ctor(::System::UInt32 E435C00CCFADDA43)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BACCEFD0C60E50BA__CTOR_OFFSET))(this, E435C00CCFADDA43);
	}

	::System::Void F9ACA1827C373AC2(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BACCEFD0C60E50BA_F9ACA1827C373AC2_OFFSET))(this, E195662459BB85EA);
	}

	::System::UInt32 A9C7219136D17D22()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BACCEFD0C60E50BA_A9C7219136D17D22_OFFSET))(this);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BACCEFD0C60E50BA_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BACCEFD0C60E50BA_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BACCEFD0C60E50BA_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
