#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BFF7CAD124712D06_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBE39920)
#define BFF7CAD124712D06_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xBE39910)
#define BFF7CAD124712D06_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xBE39AC0)

inline static constexpr unsigned int BFF7CAD124712D06_TypeDefinitionIndex = 10893;

struct alignas(8) BFF7CAD124712D06
{
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + BFF7CAD124712D06_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BFF7CAD124712D06_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* BAEA7504BA9E4F9B()
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFF7CAD124712D06_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
