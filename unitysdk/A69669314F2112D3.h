#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A69669314F2112D3_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9F4D8B0)
#define A69669314F2112D3_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x9F4D8A0)
#define A69669314F2112D3_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x9F4D870)
#define A69669314F2112D3_F3BDD5A74346084E_OFFSET UNITYSDK_OFFSET(0x9F4D890)
#define A69669314F2112D3_FB87CCA0E7C198F4_OFFSET UNITYSDK_OFFSET(0x9F4D880)

inline static constexpr unsigned int A69669314F2112D3_TypeDefinitionIndex = 23482;

struct alignas(8) A69669314F2112D3
{
	::UnityEngine::Transform* ACC39FBAB80ABAEF; // 0x10
	::System::Boolean F3CF55BEF90CFF0E; // 0x18

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A69669314F2112D3_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void FB87CCA0E7C198F4(::UnityEngine::Transform* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + A69669314F2112D3_FB87CCA0E7C198F4_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Transform* F3BDD5A74346084E()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + A69669314F2112D3_F3BDD5A74346084E_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A69669314F2112D3_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A69669314F2112D3_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
