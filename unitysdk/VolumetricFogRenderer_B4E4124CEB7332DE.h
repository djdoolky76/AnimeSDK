#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

namespace UnityEngine { class RenderTexture; }

#define VOLUMETRICFOGRENDERER_B4E4124CEB7332DE__CTOR_OFFSET UNITYSDK_OFFSET(0x14D351F0)

inline static constexpr unsigned int VolumetricFogRenderer_B4E4124CEB7332DE_TypeDefinitionIndex = 47271;

class VolumetricFogRenderer_B4E4124CEB7332DE : public ::System::Object
{
public:
	::UnityEngine::RenderTexture* AAB86E215308E436; // 0x10
	::UnityEngine::RenderTexture* F865F489D2E6DA28; // 0x18
	::UnityEngine::Vector3Int B9932FF6223EC4C5; // 0x20
	::System::Single E593720934ACDA9A; // 0x2C
	::UnityEngine::Matrix4x4 F36E9EA7239FDBE7; // 0x30
	::UnityEngine::Vector3 B2218913F400679E; // 0x70
	::System::Boolean B83050B8FC5CD3FC; // 0x7C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICFOGRENDERER_B4E4124CEB7332DE__CTOR_OFFSET))(this);
	}
};
