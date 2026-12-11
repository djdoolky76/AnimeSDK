#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/AqiSpherePosType.h"

namespace System { class String; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_AQISPHEREPOS_HIDE_OFFSET UNITYSDK_OFFSET(0xB392120)
#define MIHOYO_HYG_AQISPHEREPOS_PLAYENTER_OFFSET UNITYSDK_OFFSET(0xB391F40)
#define MIHOYO_HYG_AQISPHEREPOS__CTOR_OFFSET UNITYSDK_OFFSET(0xB3920C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AqiSpherePos_TypeDefinitionIndex = 7299;

	class AqiSpherePos : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Transform* aqiMountPoint; // 0x20
		::miHoYo::HYG::AqiSpherePosType type; // 0x28
		::System::Byte _padding0[0x4];
		::UnityEngine::Animation* animation; // 0x30
		::System::String* enterAnimationName; // 0x38
		::UnityEngine::GameObject* railEff; // 0x40
		::UnityEngine::GameObject* disappearEff; // 0x48
		::UnityEngine::GameObject* appearEff; // 0x50
		::System::Int32 Count; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AQISPHEREPOS__CTOR_OFFSET))(this);
		}

		::System::Void PlayEnter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AQISPHEREPOS_PLAYENTER_OFFSET))(this);
		}

		::System::Void Hide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AQISPHEREPOS_HIDE_OFFSET))(this);
		}
	};
}
