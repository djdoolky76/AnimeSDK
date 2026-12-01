#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Cameras/VNoiseParams.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MOLEMOLE_CAMERAS_VTRANSFORMNOISEPARAMS_BJENOIIFLIG_OFFSET UNITYSDK_OFFSET(0x732590)

namespace MoleMole::Cameras
{
	inline static constexpr unsigned int VTransformNoiseParams_TypeDefinitionIndex = 64034;

	struct alignas(4) VTransformNoiseParams
	{
		::MoleMole::Cameras::VNoiseParams X; // 0x10
		::MoleMole::Cameras::VNoiseParams Y; // 0x1C
		::MoleMole::Cameras::VNoiseParams Z; // 0x28

		::UnityEngine::Vector3 BJENOIIFLIG(::System::Single NBEGCDAHBFN, ::UnityEngine::Vector3 GBOOEJPCCDE)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_VTRANSFORMNOISEPARAMS_BJENOIIFLIG_OFFSET))(this, NBEGCDAHBFN, GBOOEJPCCDE);
		}
	};
}
