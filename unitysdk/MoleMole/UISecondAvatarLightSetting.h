#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector4.h"

#define MOLEMOLE_UISECONDAVATARLIGHTSETTING__CTOR_OFFSET UNITYSDK_OFFSET(0x1A06BB30)

namespace MoleMole
{
	inline static constexpr unsigned int UISecondAvatarLightSetting_TypeDefinitionIndex = 92776;

	class UISecondAvatarLightSetting : public ::System::Object
	{
	public:
		::UnityEngine::Vector4 LightAvatarPartRotOffset; // 0x10
		::System::Boolean EnableLightAvatarPart; // 0x20
		::System::Boolean OverrideHairShadowLightDir; // 0x21
		::System::Boolean EnableHairShadowOffset; // 0x22
		::System::Byte _padding0[0x1];
		::UnityEngine::Vector2 HairShadowOffset; // 0x24
		::UnityEngine::Vector2 hairShadowLightDir; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISECONDAVATARLIGHTSETTING__CTOR_OFFSET))(this);
		}
	};
}
