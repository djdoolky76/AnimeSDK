#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_ENTITIES_PICKFAKEOBJ_DESTROY_OFFSET UNITYSDK_OFFSET(0x9C16D30)
#define MIHOYO_HYG_ENTITIES_PICKFAKEOBJ_PICK_OFFSET UNITYSDK_OFFSET(0x9C17830)
#define MIHOYO_HYG_ENTITIES_PICKFAKEOBJ_RESET_1_OFFSET UNITYSDK_OFFSET(0x9C17600)
#define MIHOYO_HYG_ENTITIES_PICKFAKEOBJ_RESET_OFFSET UNITYSDK_OFFSET(0x9C172C0)
#define MIHOYO_HYG_ENTITIES_PICKFAKEOBJ_UPDATE_OFFSET UNITYSDK_OFFSET(0x9C17790)
#define MIHOYO_HYG_ENTITIES_PICKFAKEOBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x9C16E70)
#define MIHOYO_HYG_ENTITIES_PICKFAKEOBJ__RESET_B__12_0_OFFSET UNITYSDK_OFFSET(0x9C16E90)
#define MIHOYO_HYG_ENTITIES_PICKFAKEOBJ__RESET_B__13_0_OFFSET UNITYSDK_OFFSET(0x9C16FE0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PickFakeObj_TypeDefinitionIndex = 22495;

	class PickFakeObj : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::AnimationCurve* pickScaleCurve; // 0x20
		::System::Single pickLerpTime; // 0x28
		::System::Boolean _isPickingAnima; // 0x2C
		::System::Boolean _isPickingLerp; // 0x2D
		::System::Byte _padding0[0x2];
		::System::Single _pickTimeCount; // 0x30
		::UnityEngine::Vector3 _pickSourcePos; // 0x34
		::UnityEngine::Transform* _pickTargetRoot; // 0x40
		::System::Single _pickAnimaTime; // 0x48
		::System::Byte _padding1[0x4];
		::UnityEngine::GameObject* _meshObj; // 0x50
		::System::Boolean _needHideObj; // 0x58
		::System::Byte _padding2[0x3];
		::System::UInt32 _handle; // 0x5C
		::System::UInt32 _sourceHandle; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PICKFAKEOBJ__CTOR_OFFSET))(this);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PICKFAKEOBJ_DESTROY_OFFSET))(this);
		}

		::System::Void _Reset_b__12_0(::System::UInt64 A558629AC86B2EC8, ::System::Boolean BD407062A0AE7759, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PICKFAKEOBJ__RESET_B__12_0_OFFSET))(this, A558629AC86B2EC8, BD407062A0AE7759, E60C781D5FF2FD9B, E6305A864FEE47A4);
		}

		::System::Void _Reset_b__13_0(::System::UInt64 A558629AC86B2EC8, ::System::Boolean BD407062A0AE7759, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PICKFAKEOBJ__RESET_B__13_0_OFFSET))(this, A558629AC86B2EC8, BD407062A0AE7759, E60C781D5FF2FD9B, E6305A864FEE47A4);
		}

		::System::Void Reset(::UnityEngine::Vector3 BE6B880A8A179B1B, ::System::String* F0AEDE923F33A101, ::System::UInt32 F02E669605D353D3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PICKFAKEOBJ_RESET_OFFSET))(this, BE6B880A8A179B1B, F0AEDE923F33A101, F02E669605D353D3);
		}

		::System::Void Reset_1(::UnityEngine::Transform* FF234AD3F764F6AB, ::System::String* F0AEDE923F33A101, ::System::UInt32 F02E669605D353D3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PICKFAKEOBJ_RESET_1_OFFSET))(this, FF234AD3F764F6AB, F0AEDE923F33A101, F02E669605D353D3);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PICKFAKEOBJ_UPDATE_OFFSET))(this);
		}

		::System::Void Pick(::UnityEngine::Transform* EA3039B0AC2B6309, ::System::Single E1B7847499D62BFB, ::System::Boolean BA8253F84D1AEE6E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PICKFAKEOBJ_PICK_OFFSET))(this, EA3039B0AC2B6309, E1B7847499D62BFB, BA8253F84D1AEE6E);
		}
	};
}
