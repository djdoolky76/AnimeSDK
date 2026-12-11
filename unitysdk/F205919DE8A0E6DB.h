#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F205919DE8A0E6DB_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAC142D0)
#define F205919DE8A0E6DB_AE8181CFE86C3103_OFFSET UNITYSDK_OFFSET(0xAC146C0)
#define F205919DE8A0E6DB_BAEB6F642CC908CA_OFFSET UNITYSDK_OFFSET(0xAC146E0)
#define F205919DE8A0E6DB_EDD5EAD4576669F8_OFFSET UNITYSDK_OFFSET(0xAC146F0)
#define F205919DE8A0E6DB_F60EA8B4BF4F2055_OFFSET UNITYSDK_OFFSET(0xAC146D0)
#define F205919DE8A0E6DB__CTOR_OFFSET UNITYSDK_OFFSET(0xAC146B0)

inline static constexpr unsigned int F205919DE8A0E6DB_TypeDefinitionIndex = 4528;

struct alignas(4) F205919DE8A0E6DB
{
	::System::Boolean A0332935D3F6F82A; // 0x10
	::System::Boolean FD9B89258033C791; // 0x11

	::System::Void _ctor(::System::Boolean A28AE8E25EF04884, ::System::Boolean B59CCA30CCD76476)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + F205919DE8A0E6DB__CTOR_OFFSET))(this, A28AE8E25EF04884, B59CCA30CCD76476);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F205919DE8A0E6DB_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean AE8181CFE86C3103()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F205919DE8A0E6DB_AE8181CFE86C3103_OFFSET))(this);
	}

	::System::Void F60EA8B4BF4F2055(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + F205919DE8A0E6DB_F60EA8B4BF4F2055_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean BAEB6F642CC908CA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F205919DE8A0E6DB_BAEB6F642CC908CA_OFFSET))(this);
	}

	::System::Void EDD5EAD4576669F8(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + F205919DE8A0E6DB_EDD5EAD4576669F8_OFFSET))(this, E195662459BB85EA);
	}
};
