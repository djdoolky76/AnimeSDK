#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EA477F463FD1C18D_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB7D43D0)
#define EA477F463FD1C18D_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB7D43C0)
#define EA477F463FD1C18D_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB7D43B0)

inline static constexpr unsigned int EA477F463FD1C18D_TypeDefinitionIndex = 8909;

struct alignas(8) EA477F463FD1C18D
{
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* F3CF55BEF90CFF0E; // 0x10

	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* BAEA7504BA9E4F9B()
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EA477F463FD1C18D_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + EA477F463FD1C18D_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EA477F463FD1C18D_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
