#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MOLEMOLE_UIAVATARSETTING__CTOR_OFFSET UNITYSDK_OFFSET(0x19C66FD0)

namespace MoleMole
{
	inline static constexpr unsigned int UIAvatarSetting_TypeDefinitionIndex = 71924;

	class UIAvatarSetting : public ::System::Object
	{
	public:
		::UnityEngine::Vector3 AvatarPos; // 0x10
		::UnityEngine::Vector3 AvatarRot; // 0x1C
		::System::Boolean IsOverrideOffset; // 0x28
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector2 UIAvatarPosOffset; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARSETTING__CTOR_OFFSET))(this);
		}
	};
}
