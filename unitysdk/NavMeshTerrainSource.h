#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NavMeshSource.h"
#include "unitysdk/UnityEngine/AI/NavMeshBuildSource.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Terrain; }

#define NAVMESHTERRAINSOURCE_GETSOURCE_OFFSET UNITYSDK_OFFSET(0xCF851D0)
#define NAVMESHTERRAINSOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0xCF856C0)

inline static constexpr unsigned int NavMeshTerrainSource_TypeDefinitionIndex = 16987;

class NavMeshTerrainSource : public ::NavMeshSource
{
public:
	::System::Int32 areaType; // 0x20
	::System::Byte _padding0[0x4];
	::UnityEngine::Terrain* _terrain; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAVMESHTERRAINSOURCE__CTOR_OFFSET))(this);
	}

	::System::Boolean GetSource(::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* F9BE8F70B8A5E034, ::UnityEngine::Bounds& A8ED4D0DFAAA0FDA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*, ::UnityEngine::Bounds&))((::PBYTE)hIl2Cpp + NAVMESHTERRAINSOURCE_GETSOURCE_OFFSET))(this, F9BE8F70B8A5E034, A8ED4D0DFAAA0FDA);
	}
};
