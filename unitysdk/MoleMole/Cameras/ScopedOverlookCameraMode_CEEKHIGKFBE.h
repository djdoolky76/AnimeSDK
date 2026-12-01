#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/BoundingSphere.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace MoleMole::Cameras { class ScopedOverlookCameraMode; }

namespace MoleMole::Cameras
{
	inline static constexpr unsigned int ScopedOverlookCameraMode_CEEKHIGKFBE_TypeDefinitionIndex = 49636;

	struct alignas(8) ScopedOverlookCameraMode_CEEKHIGKFBE
	{
		::MoleMole::Cameras::ScopedOverlookCameraMode* FNBOEMNMCMG; // 0x10
		::PipelineCamera::WorldBasicCameraData KGMDNMEJOKP; // 0x18
		::UnityEngine::BoundingSphere KDGLIEKCDJB; // 0x44
		::PipelineCamera::WorldBasicCameraData BFEOHPBECEH; // 0x54
		::UnityEngine::Vector2 NGLEPBCOLDL; // 0x80
	};
}
