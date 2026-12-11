#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class MiHoYoLodMeshGroup; }
namespace UnityEngine { class Renderer; }

#define UNITYENGINE_HYGAVATAREXTERNALVISUALPART_TRYCREATE_OFFSET UNITYSDK_OFFSET(0x150C9340)

namespace UnityEngine
{
	inline static constexpr unsigned int HYGAvatarExternalVisualPart_TypeDefinitionIndex = 60999;

	struct alignas(8) HYGAvatarExternalVisualPart
	{
		::UnityEngine::Renderer* renderer; // 0x10
		::UnityEngine::MiHoYoLodMeshGroup* meshGroup; // 0x18

		/*
		static ::System::Boolean TryCreate(::UnityEngine::Renderer* B139C40FA156547E, ::UnityEngine::MiHoYoLodMeshGroup* BC9B33C1D9CD1DE6, ::UnityEngine::HYGAvatarExternalVisualPart& F3AF857492D8E577)
		{
			return ((::System::Boolean(*)(::UnityEngine::Renderer*, ::UnityEngine::MiHoYoLodMeshGroup*, ::UnityEngine::HYGAvatarExternalVisualPart&))((::PBYTE)hIl2Cpp + UNITYENGINE_HYGAVATAREXTERNALVISUALPART_TRYCREATE_OFFSET))(B139C40FA156547E, BC9B33C1D9CD1DE6, F3AF857492D8E577);
		}
		*/
	};
}
