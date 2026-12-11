#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F7CCD3336DFE979A_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA975DF0)
#define F7CCD3336DFE979A_BAEB6F642CC908CA_OFFSET UNITYSDK_OFFSET(0xA975DD0)
#define F7CCD3336DFE979A_F60EA8B4BF4F2055_OFFSET UNITYSDK_OFFSET(0xA975DE0)
#define F7CCD3336DFE979A__CTOR_OFFSET UNITYSDK_OFFSET(0xA9470B0)

inline static constexpr unsigned int F7CCD3336DFE979A_TypeDefinitionIndex = 3687;

struct alignas(4) F7CCD3336DFE979A
{
	::UnityEngine::Vector3 A0332935D3F6F82A; // 0x10

	::System::Void _ctor(::UnityEngine::Vector3 E9B0D312D0999C8E)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F7CCD3336DFE979A__CTOR_OFFSET))(this, E9B0D312D0999C8E);
	}

	::UnityEngine::Vector3 BAEB6F642CC908CA()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + F7CCD3336DFE979A_BAEB6F642CC908CA_OFFSET))(this);
	}

	::System::Void F60EA8B4BF4F2055(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F7CCD3336DFE979A_F60EA8B4BF4F2055_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F7CCD3336DFE979A_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
