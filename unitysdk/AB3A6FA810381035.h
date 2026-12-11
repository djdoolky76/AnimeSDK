#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/AI/NavMeshBuildSource.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AB3A6FA810381035_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA355DD0)
#define AB3A6FA810381035_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA355DB0)
#define AB3A6FA810381035_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA355DC0)

inline static constexpr unsigned int AB3A6FA810381035_TypeDefinitionIndex = 24602;

struct alignas(8) AB3A6FA810381035
{
	::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*))((::PBYTE)hIl2Cpp + AB3A6FA810381035_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* BAEA7504BA9E4F9B()
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AB3A6FA810381035_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AB3A6FA810381035_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
