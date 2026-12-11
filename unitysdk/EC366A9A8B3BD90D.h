#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/AI/NavMeshBuildSource.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EC366A9A8B3BD90D_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB10AE60)
#define EC366A9A8B3BD90D_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB10B090)
#define EC366A9A8B3BD90D_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB10AE50)

inline static constexpr unsigned int EC366A9A8B3BD90D_TypeDefinitionIndex = 6379;

struct alignas(8) EC366A9A8B3BD90D
{
	::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* F3CF55BEF90CFF0E; // 0x10

	::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* BAEA7504BA9E4F9B()
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EC366A9A8B3BD90D_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EC366A9A8B3BD90D_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*))((::PBYTE)hIl2Cpp + EC366A9A8B3BD90D_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
