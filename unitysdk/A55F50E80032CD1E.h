#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A55F50E80032CD1E_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB22B4A0)
#define A55F50E80032CD1E_E7434391C3BBDDD0_OFFSET UNITYSDK_OFFSET(0xB22B650)
#define A55F50E80032CD1E_F547FC7CB2DF9F80_OFFSET UNITYSDK_OFFSET(0xB22B640)
#define A55F50E80032CD1E__CTOR_OFFSET UNITYSDK_OFFSET(0xB22B660)

inline static constexpr unsigned int A55F50E80032CD1E_TypeDefinitionIndex = 6743;

struct alignas(4) A55F50E80032CD1E
{
	::UnityEngine::Vector3 EB900B0E07346F40; // 0x10

	::System::Void _ctor(::UnityEngine::Vector3 B047D8644A566BBB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + A55F50E80032CD1E__CTOR_OFFSET))(this, B047D8644A566BBB);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A55F50E80032CD1E_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::UnityEngine::Vector3 F547FC7CB2DF9F80()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + A55F50E80032CD1E_F547FC7CB2DF9F80_OFFSET))(this);
	}

	::System::Void E7434391C3BBDDD0(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + A55F50E80032CD1E_E7434391C3BBDDD0_OFFSET))(this, E195662459BB85EA);
	}
};
