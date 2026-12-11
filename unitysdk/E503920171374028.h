#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E503920171374028_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD299DE0)
#define E503920171374028_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xD299FC0)
#define E503920171374028_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xD299FB0)
#define E503920171374028__CTOR_OFFSET UNITYSDK_OFFSET(0xD299F90)

inline static constexpr unsigned int E503920171374028_TypeDefinitionIndex = 17856;

struct alignas(4) E503920171374028
{
	::System::Single FF570EADAFBD793A; // 0x10
	::UnityEngine::Vector3 BCE7ABB9696C7107; // 0x14
	::System::Boolean F3CF55BEF90CFF0E; // 0x20

	::System::Void _ctor(::System::Single FF570EADAFBD793A, ::UnityEngine::Vector3 BCE7ABB9696C7107)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + E503920171374028__CTOR_OFFSET))(this, FF570EADAFBD793A, BCE7ABB9696C7107);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E503920171374028_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E503920171374028_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E503920171374028_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
