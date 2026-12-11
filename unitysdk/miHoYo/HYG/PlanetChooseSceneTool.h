#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace TMPro { class TextMeshPro; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_PLANETCHOOSESCENETOOL_AWAKE_OFFSET UNITYSDK_OFFSET(0xCC73870)
#define MIHOYO_HYG_PLANETCHOOSESCENETOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xCC73BD0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlanetChooseSceneTool_TypeDefinitionIndex = 15803;

	class PlanetChooseSceneTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Transform* LookTarget; // 0x20
		::UnityEngine::Transform* FollowTarget; // 0x28
		::UnityEngine::Transform* PlanetRoot; // 0x30
		::TMPro::TextMeshPro* PlanetName; // 0x38
		::UnityEngine::Transform* UIPlanetPosition; // 0x40
		::UnityEngine::Vector3 InitPosition; // 0x48
		::UnityEngine::Vector3 InitRotation; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANETCHOOSESCENETOOL__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANETCHOOSESCENETOOL_AWAKE_OFFSET))(this);
		}
	};
}
