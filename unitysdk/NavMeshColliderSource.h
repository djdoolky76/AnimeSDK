#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NavMeshSource.h"
#include "unitysdk/UnityEngine/AI/NavMeshBuildSource.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define NAVMESHCOLLIDERSOURCE_GETSOURCE_OFFSET UNITYSDK_OFFSET(0xB5148A0)
#define NAVMESHCOLLIDERSOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0xB516220)

inline static constexpr unsigned int NavMeshColliderSource_TypeDefinitionIndex = 7761;

class NavMeshColliderSource : public ::NavMeshSource
{
public:
	::System::Boolean includeChildren; // 0x20
	::System::Boolean includeInactive; // 0x21
	::System::Byte _padding0[0x2];
	::System::Int32 areaType; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAVMESHCOLLIDERSOURCE__CTOR_OFFSET))(this);
	}

	::System::Boolean GetSource(::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* F9BE8F70B8A5E034, ::UnityEngine::Bounds& A8ED4D0DFAAA0FDA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*, ::UnityEngine::Bounds&))((::PBYTE)hIl2Cpp + NAVMESHCOLLIDERSOURCE_GETSOURCE_OFFSET))(this, F9BE8F70B8A5E034, A8ED4D0DFAAA0FDA);
	}
};
