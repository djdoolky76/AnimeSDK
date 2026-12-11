#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color32.h"

namespace UnityEngine { class Sprite; }

#define UNITYENGINE_INPUTSYSTEM_UTILITIES_SPRITEUTILITIES_CREATECIRCLESPRITE_OFFSET UNITYSDK_OFFSET(0x14BF3290)

namespace UnityEngine::InputSystem::Utilities
{
	inline static constexpr unsigned int SpriteUtilities_TypeDefinitionIndex = 51623;

	class SpriteUtilities : public ::System::Object
	{
	public:
		static ::UnityEngine::Sprite* CreateCircleSprite(::System::Int32 AD4685B9D31C01D3, ::UnityEngine::Color32 EDBAC8C6BA829F28)
		{
			return ((::UnityEngine::Sprite*(*)(::System::Int32, ::UnityEngine::Color32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_SPRITEUTILITIES_CREATECIRCLESPRITE_OFFSET))(AD4685B9D31C01D3, EDBAC8C6BA829F28);
		}
	};
}
