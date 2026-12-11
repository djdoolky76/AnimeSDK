#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"

namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_ENTITIES_TREEWAVELEAFTOOL_BACKUPPOSITION_OFFSET UNITYSDK_OFFSET(0xD1D7980)
#define MIHOYO_HYG_ENTITIES_TREEWAVELEAFTOOL_CUTDOWN_OFFSET UNITYSDK_OFFSET(0xD1D8560)
#define MIHOYO_HYG_ENTITIES_TREEWAVELEAFTOOL_CUTTREE_OFFSET UNITYSDK_OFFSET(0xD1D7F40)
#define MIHOYO_HYG_ENTITIES_TREEWAVELEAFTOOL_GETFRUITPOS_OFFSET UNITYSDK_OFFSET(0xD1D7B20)
#define MIHOYO_HYG_ENTITIES_TREEWAVELEAFTOOL_INITTREE_OFFSET UNITYSDK_OFFSET(0xD1D7C40)
#define MIHOYO_HYG_ENTITIES_TREEWAVELEAFTOOL_SHAKETREE_OFFSET UNITYSDK_OFFSET(0xD1D8200)
#define MIHOYO_HYG_ENTITIES_TREEWAVELEAFTOOL_START_OFFSET UNITYSDK_OFFSET(0xD1D8410)
#define MIHOYO_HYG_ENTITIES_TREEWAVELEAFTOOL_UPDATE_OFFSET UNITYSDK_OFFSET(0xD1D8AC0)
#define MIHOYO_HYG_ENTITIES_TREEWAVELEAFTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xD1D7F20)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TreeWaveLeafTool_TypeDefinitionIndex = 17573;

	class TreeWaveLeafTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Transform* fruitLeftPos; // 0x20
		::UnityEngine::Transform* fruitRightPos; // 0x28
		::UnityEngine::Transform* fruitForwardPos; // 0x30
		::UnityEngine::Transform* fruitBackPos; // 0x38
		::UnityEngine::Transform* fruitForwardRightPos; // 0x40
		::UnityEngine::Transform* fruitForwardLeftPos; // 0x48
		::UnityEngine::Transform* fruitBackRightPos; // 0x50
		::UnityEngine::Transform* fruitBackLeftPos; // 0x58
		::UnityEngine::Transform* leftShakeDropPos; // 0x60
		::UnityEngine::Transform* rightShakeDropPos; // 0x68
		::UnityEngine::Transform* woodDropPos; // 0x70
		::UnityEngine::Transform* leafRoot; // 0x78
		::UnityEngine::Animation* _cutDownAnima; // 0x80
		::System::Single shakeTime; // 0x88
		::System::Single _shakeTimeCount; // 0x8C
		::UnityEngine::AnimationCurve* shakeCurve; // 0x90
		::System::Single shakeAngle; // 0x98
		::System::Single _minAngle; // 0x9C
		::System::Single _maxAngle; // 0xA0
		::System::Single cutTime; // 0xA4
		::UnityEngine::AnimationCurve* cutCurve; // 0xA8
		::System::Single cutAngle; // 0xB0
		::System::Single _curShakeTime; // 0xB4
		::UnityEngine::AnimationCurve* _curCurve; // 0xB8
		::System::Single _curShakeAngle; // 0xC0
		::System::Byte _padding0[0x4];
		::UnityEngine::Transform* trunkRoot; // 0xC8
		::UnityEngine::Transform* trunkParent; // 0xD0
		::UnityEngine::Transform* trunkBase; // 0xD8
		::UnityEngine::Transform* particlePos; // 0xE0
		::System::Single cutDownParticleTime; // 0xE8
		::UnityEngine::Vector3 particleScale; // 0xEC
		::System::Action_1<::UnityEngine::Transform*>* onDropItem; // 0xF8
		::UnityEngine::Vector3 _trunkRootPosition; // 0x100
		::UnityEngine::Quaternion _trunkRootRotation; // 0x10C
		::System::Byte _padding1[0x4];
		::UnityEngine::Transform* _trunkRootParent; // 0x120
		::UnityEngine::Vector3 _trunkParentLocalPosition; // 0x128
		::UnityEngine::Quaternion _trunkParentLocalRotation; // 0x134

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TREEWAVELEAFTOOL__CTOR_OFFSET))(this);
		}

		::System::Void BackUpPosition()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TREEWAVELEAFTOOL_BACKUPPOSITION_OFFSET))(this);
		}

		::UnityEngine::Transform* GetFruitPos(::miHoYo::HYG::FaceDir BCE7ABB9696C7107)
		{
			return ((::UnityEngine::Transform*(*)(::PVOID, ::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TREEWAVELEAFTOOL_GETFRUITPOS_OFFSET))(this, BCE7ABB9696C7107);
		}

		::System::Void InitTree()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TREEWAVELEAFTOOL_INITTREE_OFFSET))(this);
		}

		::System::Void CutTree()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TREEWAVELEAFTOOL_CUTTREE_OFFSET))(this);
		}

		::System::Void ShakeTree()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TREEWAVELEAFTOOL_SHAKETREE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TREEWAVELEAFTOOL_START_OFFSET))(this);
		}

		::System::Void CutDown(::UnityEngine::Vector3 A5E0B4C6F2060DE6, ::System::Action_2<::UnityEngine::Transform*, ::UnityEngine::Vector3>* A56424EE3F022A9C, ::System::Action* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Action_2<::UnityEngine::Transform*, ::UnityEngine::Vector3>*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TREEWAVELEAFTOOL_CUTDOWN_OFFSET))(this, A5E0B4C6F2060DE6, A56424EE3F022A9C, AC076349D84DE1D2);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TREEWAVELEAFTOOL_UPDATE_OFFSET))(this);
		}
	};
}
