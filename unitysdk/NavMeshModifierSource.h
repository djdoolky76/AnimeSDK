#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NavMeshSource.h"
#include "unitysdk/UnityEngine/AI/NavMeshBuildSource.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace Unity::AI::Navigation { class NavMeshModifierVolume; }

#define NAVMESHMODIFIERSOURCE_ABS_OFFSET UNITYSDK_OFFSET(0xA71D9D0)
#define NAVMESHMODIFIERSOURCE_GETSOURCE_OFFSET UNITYSDK_OFFSET(0xA71C9C0)
#define NAVMESHMODIFIERSOURCE_GETWORLDBOUNDS_OFFSET UNITYSDK_OFFSET(0xA71D290)
#define NAVMESHMODIFIERSOURCE_INIT_OFFSET UNITYSDK_OFFSET(0xA71DAD0)
#define NAVMESHMODIFIERSOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0xA71DB80)

inline static constexpr unsigned int NavMeshModifierSource_TypeDefinitionIndex = 25873;

class NavMeshModifierSource : public ::NavMeshSource
{
public:
	::Unity::AI::Navigation::NavMeshModifierVolume* _modifierVolume; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAVMESHMODIFIERSOURCE__CTOR_OFFSET))(this);
	}

	::System::Boolean GetSource(::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>* F9BE8F70B8A5E034, ::UnityEngine::Bounds& A8ED4D0DFAAA0FDA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshBuildSource>*, ::UnityEngine::Bounds&))((::PBYTE)hIl2Cpp + NAVMESHMODIFIERSOURCE_GETSOURCE_OFFSET))(this, F9BE8F70B8A5E034, A8ED4D0DFAAA0FDA);
	}

	::UnityEngine::Vector3 Abs(::UnityEngine::Vector3 EA22924C70403BEB)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NAVMESHMODIFIERSOURCE_ABS_OFFSET))(this, EA22924C70403BEB);
	}

	::System::Void Init(::Unity::AI::Navigation::NavMeshModifierVolume* ECDC593414C56D6F)
	{
		return ((::System::Void(*)(::PVOID, ::Unity::AI::Navigation::NavMeshModifierVolume*))((::PBYTE)hIl2Cpp + NAVMESHMODIFIERSOURCE_INIT_OFFSET))(this, ECDC593414C56D6F);
	}

	::UnityEngine::Bounds GetWorldBounds(::UnityEngine::Matrix4x4 F1CD1F88EA7405C7, ::UnityEngine::Bounds A8ED4D0DFAAA0FDA)
	{
		return ((::UnityEngine::Bounds(*)(::PVOID, ::UnityEngine::Matrix4x4, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + NAVMESHMODIFIERSOURCE_GETWORLDBOUNDS_OFFSET))(this, F1CD1F88EA7405C7, A8ED4D0DFAAA0FDA);
	}
};
