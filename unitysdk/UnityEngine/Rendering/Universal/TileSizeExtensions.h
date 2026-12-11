#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/TileSize.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_TILESIZEEXTENSIONS_ISVALID_OFFSET UNITYSDK_OFFSET(0x14E0E2A0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int TileSizeExtensions_TypeDefinitionIndex = 47818;

	class TileSizeExtensions : public ::System::Object
	{
	public:
		static ::System::Boolean IsValid(::UnityEngine::Rendering::Universal::TileSize B4DB1F7CCAD67B9A)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::TileSize))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TILESIZEEXTENSIONS_ISVALID_OFFSET))(B4DB1F7CCAD67B9A);
		}
	};
}
