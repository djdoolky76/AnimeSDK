#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A979B4B5FFEA7692_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC3C6BE0)
#define A979B4B5FFEA7692_A9C7219136D17D22_OFFSET UNITYSDK_OFFSET(0xC3C6BC0)
#define A979B4B5FFEA7692_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC3C6DA0)
#define A979B4B5FFEA7692_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC3C6BD0)
#define A979B4B5FFEA7692_F9ACA1827C373AC2_OFFSET UNITYSDK_OFFSET(0xC3C6BB0)
#define A979B4B5FFEA7692__CTOR_OFFSET UNITYSDK_OFFSET(0xC3C6D60)

inline static constexpr unsigned int A979B4B5FFEA7692_TypeDefinitionIndex = 12676;

struct alignas(4) A979B4B5FFEA7692
{
	::System::UInt32 A4707B43E0B1EAEB; // 0x10
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::Entities::Entity F3CF55BEF90CFF0E; // 0x18

	::System::Void _ctor(::System::UInt32 E435C00CCFADDA43)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A979B4B5FFEA7692__CTOR_OFFSET))(this, E435C00CCFADDA43);
	}

	::System::Void F9ACA1827C373AC2(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A979B4B5FFEA7692_F9ACA1827C373AC2_OFFSET))(this, E195662459BB85EA);
	}

	::System::UInt32 A9C7219136D17D22()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + A979B4B5FFEA7692_A9C7219136D17D22_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::Entity BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + A979B4B5FFEA7692_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A979B4B5FFEA7692_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + A979B4B5FFEA7692_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
