#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class CarData; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E1577CDC959AED57_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB6FF720)
#define E1577CDC959AED57_A7F5922455AA1F73_OFFSET UNITYSDK_OFFSET(0xB6FF700)
#define E1577CDC959AED57_FE547A165A30C7D3_OFFSET UNITYSDK_OFFSET(0xB6FF8B0)
#define E1577CDC959AED57__CTOR_OFFSET UNITYSDK_OFFSET(0xB6FF710)

inline static constexpr unsigned int E1577CDC959AED57_TypeDefinitionIndex = 8490;

struct alignas(8) E1577CDC959AED57
{
	::Proto::CarData* F5E004516F405069; // 0x10

	::System::Void _ctor(::Proto::CarData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::CarData*))((::PBYTE)hIl2Cpp + E1577CDC959AED57__CTOR_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::Void A7F5922455AA1F73(::Proto::CarData* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::CarData*))((::PBYTE)hIl2Cpp + E1577CDC959AED57_A7F5922455AA1F73_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E1577CDC959AED57_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::Proto::CarData* FE547A165A30C7D3()
	{
		return ((::Proto::CarData*(*)(::PVOID))((::PBYTE)hIl2Cpp + E1577CDC959AED57_FE547A165A30C7D3_OFFSET))(this);
	}
};
