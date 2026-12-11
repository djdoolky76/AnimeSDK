#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Action; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class MeshRenderer; }

#define LAYERBLURMASK_ONENABLE_OFFSET UNITYSDK_OFFSET(0xAC18430)
#define LAYERBLURMASK_RESTART_OFFSET UNITYSDK_OFFSET(0xAC18610)
#define LAYERBLURMASK_UPDATE_ANIM_OFFSET UNITYSDK_OFFSET(0xAC18110)
#define LAYERBLURMASK_UPDATE_OFFSET UNITYSDK_OFFSET(0xAC186B0)
#define LAYERBLURMASK__CTOR_OFFSET UNITYSDK_OFFSET(0xAC18770)

inline static constexpr unsigned int LayerBlurMask_TypeDefinitionIndex = 4537;

class LayerBlurMask : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Single minScale; // 0x20
	::System::Single maxScale; // 0x24
	::System::Single minAlpha; // 0x28
	::System::Single maxAlpha; // 0x2C
	::System::Single duration; // 0x30
	::System::Byte _padding0[0x4];
	::UnityEngine::AnimationCurve* scaleCurve; // 0x38
	::UnityEngine::AnimationCurve* alphaCurve; // 0x40
	::System::Single timer; // 0x48
	::System::Byte _padding1[0x4];
	::UnityEngine::MeshRenderer* meshRenderer; // 0x50
	::System::Action* currentAction; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAYERBLURMASK__CTOR_OFFSET))(this);
	}

	::System::Void Update_Anim()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAYERBLURMASK_UPDATE_ANIM_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAYERBLURMASK_ONENABLE_OFFSET))(this);
	}

	::System::Void Restart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAYERBLURMASK_RESTART_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAYERBLURMASK_UPDATE_OFFSET))(this);
	}
};
