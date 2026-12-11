#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/HTransform.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EB5245ECA8845853_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCF170E0)
#define EB5245ECA8845853_A988DC1728805187_OFFSET UNITYSDK_OFFSET(0xCF172C0)
#define EB5245ECA8845853_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xCF172A0)
#define EB5245ECA8845853_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xCF173A0)
#define EB5245ECA8845853_E554D7A34D50AE50_OFFSET UNITYSDK_OFFSET(0xCF17250)

inline static constexpr unsigned int EB5245ECA8845853_TypeDefinitionIndex = 16808;

struct alignas(4) EB5245ECA8845853
{
	::miHoYo::HYG::HTransform F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EB5245ECA8845853_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	static ::miHoYo::HYG::HTransform E554D7A34D50AE50()
	{
		return ((::miHoYo::HYG::HTransform(*)())((::PBYTE)hIl2Cpp + EB5245ECA8845853_E554D7A34D50AE50_OFFSET))();
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::HTransform E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HTransform))((::PBYTE)hIl2Cpp + EB5245ECA8845853_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A988DC1728805187()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB5245ECA8845853_A988DC1728805187_OFFSET))(this);
	}

	::miHoYo::HYG::HTransform BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::HTransform(*)(::PVOID))((::PBYTE)hIl2Cpp + EB5245ECA8845853_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
