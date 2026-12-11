#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NavMeshSource.h"
#include "unitysdk/UnityEngine/AI/NavMeshBuildSource.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Mesh; }

#define NAVMESHMESHSOURCE_GETSOURCE_OFFSET UNITYSDK_OFFSET(0xB0C2780)
#define NAVMESHMESHSOURCE_GET_NAVMESHBOUNDS_OFFSET UNITYSDK_OFFSET(0xB0C2A10)
#define NAVMESHMESHSOURCE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xB0C2F70)
#define NAVMESHMESHSOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0xB0C3350)

inline static constexpr unsigned int NavMeshMeshSource_TypeDefinitionIndex = 6214;

class NavMeshMeshSource : public ::NavMeshSource
{
public:
	::UnityEngine::Mesh* navMesh; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAVMESHMESHSOURCE__CTOR_OFFSET))(this);
	}

	::System::Boolean GetSource(::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* F9BE8F70B8A5E034, ::UnityEngine::Bounds& A8ED4D0DFAAA0FDA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*, ::UnityEngine::Bounds&))((::PBYTE)hIl2Cpp + NAVMESHMESHSOURCE_GETSOURCE_OFFSET))(this, F9BE8F70B8A5E034, A8ED4D0DFAAA0FDA);
	}

	::UnityEngine::Bounds get_navMeshBounds()
	{
		return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + NAVMESHMESHSOURCE_GET_NAVMESHBOUNDS_OFFSET))(this);
	}

	::System::Void OnDrawGizmosSelected()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAVMESHMESHSOURCE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
	}
};
