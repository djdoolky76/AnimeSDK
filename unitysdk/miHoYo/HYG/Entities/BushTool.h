#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_ENTITIES_BUSHTOOL_CUTTREE_OFFSET UNITYSDK_OFFSET(0xA68ED90)
#define MIHOYO_HYG_ENTITIES_BUSHTOOL_SHAKETREE_OFFSET UNITYSDK_OFFSET(0xA68EB90)
#define MIHOYO_HYG_ENTITIES_BUSHTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xA68EF90)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BushTool_TypeDefinitionIndex = 25569;

	class BushTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Transform* fruitLeftPos; // 0x20
		::UnityEngine::Transform* fruitMidPos; // 0x28
		::UnityEngine::Transform* fruitRightPos; // 0x30
		::UnityEngine::Transform* leftShakeDropPos; // 0x38
		::UnityEngine::Transform* rightShakeDropPos; // 0x40
		::UnityEngine::Transform* woodDropPos; // 0x48
		::UnityEngine::Transform* leafRoot; // 0x50
		::System::Single shakeTime; // 0x58
		::System::Single _shakeTimeCount; // 0x5C
		::UnityEngine::AnimationCurve* shakeCurve; // 0x60
		::System::Single shakeAngle; // 0x68
		::System::Single _minAngle; // 0x6C
		::System::Single _maxAngle; // 0x70
		::System::Single cutTime; // 0x74
		::UnityEngine::AnimationCurve* cutCurve; // 0x78
		::System::Single cutAngle; // 0x80
		::System::Single _curShakeTime; // 0x84
		::UnityEngine::AnimationCurve* _curCurve; // 0x88
		::System::Single _curShakeAngle; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUSHTOOL__CTOR_OFFSET))(this);
		}

		::System::Void ShakeTree()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUSHTOOL_SHAKETREE_OFFSET))(this);
		}

		::System::Void CutTree()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUSHTOOL_CUTTREE_OFFSET))(this);
		}
	};
}
