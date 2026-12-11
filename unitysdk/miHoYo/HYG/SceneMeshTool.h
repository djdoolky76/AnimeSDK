#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_SCENEMESHTOOL_SETTIDEINSTANT_OFFSET UNITYSDK_OFFSET(0xC752B30)
#define MIHOYO_HYG_SCENEMESHTOOL_SETTIDE_OFFSET UNITYSDK_OFFSET(0xC752C70)
#define MIHOYO_HYG_SCENEMESHTOOL_UPDATE_OFFSET UNITYSDK_OFFSET(0xC752D60)
#define MIHOYO_HYG_SCENEMESHTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xC752EE0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SceneMeshTool_TypeDefinitionIndex = 14054;

	class SceneMeshTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Transform* waterRoot; // 0x20
		::UnityEngine::GameObject* highTideActiveRoot; // 0x28
		::System::Single highTidePos; // 0x30
		::System::Single lowTidePos; // 0x34
		::System::Single tideLerpTime; // 0x38
		::System::Single _tideTimeCount; // 0x3C
		::System::Single _tideTargetPos; // 0x40
		::System::Single _tideBeginPos; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEMESHTOOL__CTOR_OFFSET))(this);
		}

		::System::Void SetTideInstant(::System::Boolean E1AB5CEA4A26F893)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEMESHTOOL_SETTIDEINSTANT_OFFSET))(this, E1AB5CEA4A26F893);
		}

		::System::Void SetTide(::System::Boolean E1AB5CEA4A26F893)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEMESHTOOL_SETTIDE_OFFSET))(this, E1AB5CEA4A26F893);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEMESHTOOL_UPDATE_OFFSET))(this);
		}
	};
}
