#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIAvatarLightChangeSettings.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Cubemap; }

#define MOLEMOLE_UIAVATARLIGHTSETTING__CTOR_OFFSET UNITYSDK_OFFSET(0x1A9CC9A0)

namespace MoleMole
{
	inline static constexpr unsigned int UIAvatarLightSetting_TypeDefinitionIndex = 64144;

	class UIAvatarLightSetting : public ::System::Object
	{
	public:
		::UnityEngine::Cubemap* ReflectionCube; // 0x10
		::MoleMole::UIAvatarLightChangeSettings ChangeSettings; // 0x18
		::UnityEngine::Vector3 MainPageLightRotOffset; // 0x30
		::System::Single LightIntensity; // 0x3C
		::UnityEngine::Vector3 PositionOffset; // 0x40
		::System::Single Range; // 0x4C
		::System::Boolean EnableLightAvatarPart; // 0x50
		::System::Boolean unlockLightX; // 0x51
		::System::Boolean PointLight; // 0x52
		::System::Boolean OverrideHairShadowLightDir; // 0x53
		::System::Boolean EnableHairShadowOffset; // 0x54
		::System::Byte _padding0[0x3];
		::System::Single CommonYRot; // 0x58
		::UnityEngine::Vector2 HairShadowOffset; // 0x5C
		::System::Single ReflectionCubeRotation; // 0x64
		::UnityEngine::Vector2 hairShadowLightDir; // 0x68
		::UnityEngine::Color GIColor; // 0x70
		::UnityEngine::Color LightColor; // 0x80
		::UnityEngine::Vector3 LightRotOffset; // 0x90
		::UnityEngine::Vector4 LightAvatarPartRotOffset; // 0x9C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARLIGHTSETTING__CTOR_OFFSET))(this);
		}
	};
}
