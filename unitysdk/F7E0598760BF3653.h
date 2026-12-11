#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F7E0598760BF3653_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x98B8E40)
#define F7E0598760BF3653_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x98B8FD0)
#define F7E0598760BF3653_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x98B8FE0)

inline static constexpr unsigned int F7E0598760BF3653_TypeDefinitionIndex = 22030;

struct alignas(8) F7E0598760BF3653
{
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F7E0598760BF3653_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + F7E0598760BF3653_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* BAEA7504BA9E4F9B()
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F7E0598760BF3653_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
