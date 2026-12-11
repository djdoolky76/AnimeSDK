#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/ParticleSystemSimulationSpace.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class LineRenderer; }
namespace UnityEngine { class Transform; }

#define MONOLINERENDERERANI_AWAKE_OFFSET UNITYSDK_OFFSET(0xC74CD80)
#define MONOLINERENDERERANI_CLEARTAILFOLLOWER_OFFSET UNITYSDK_OFFSET(0xC74CE20)
#define MONOLINERENDERERANI_GETPOINTPOSITION_OFFSET UNITYSDK_OFFSET(0xC74B170)
#define MONOLINERENDERERANI_GETTAILFOLLOWER_OFFSET UNITYSDK_OFFSET(0xC74CBE0)
#define MONOLINERENDERERANI_GETTAILPOSITION_OFFSET UNITYSDK_OFFSET(0xC74CF60)
#define MONOLINERENDERERANI_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xC74CEC0)
#define MONOLINERENDERERANI_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC74B330)
#define MONOLINERENDERERANI_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC74CCD0)
#define MONOLINERENDERERANI_RESET_OFFSET UNITYSDK_OFFSET(0xC74A7B0)
#define MONOLINERENDERERANI_SETCUSTOMSPACEOFFSET_OFFSET UNITYSDK_OFFSET(0xC74ACF0)
#define MONOLINERENDERERANI_SETTAILFOLLOWER_OFFSET UNITYSDK_OFFSET(0xC74B090)
#define MONOLINERENDERERANI_SHIFTWORLD_OFFSET UNITYSDK_OFFSET(0xC74BCE0)
#define MONOLINERENDERERANI_UPDATEPOINTSINTERNAL_OFFSET UNITYSDK_OFFSET(0xC74C040)
#define MONOLINERENDERERANI_UPDATETAILFOLLOWER_OFFSET UNITYSDK_OFFSET(0xC74B4E0)
#define MONOLINERENDERERANI_UPDATE_OFFSET UNITYSDK_OFFSET(0xC74BEE0)
#define MONOLINERENDERERANI__CTOR_OFFSET UNITYSDK_OFFSET(0xC74CC80)

inline static constexpr unsigned int MonoLineRendererAni_TypeDefinitionIndex = 14039;

class MonoLineRendererAni : public ::UnityEngine::MonoBehaviour
{
public:
	// static const ::System::Single kFixedDeltaTime60; // 0x0
	::System::Int32 LineLength; // 0x20
	::UnityEngine::Vector3 LineTailOffset; // 0x24
	::UnityEngine::Vector3 PointOffsetRandom; // 0x30
	::UnityEngine::Vector3 WaveOffset; // 0x3C
	::System::Single WaveSpeed; // 0x48
	::System::Single FollowSpeed; // 0x4C
	::UnityEngine::ParticleSystemSimulationSpace simulationSpace; // 0x50
	::System::Byte _padding0[0x4];
	::UnityEngine::Transform* customSimulationSpace; // 0x58
	::System::Boolean lock60FPS; // 0x60
	::System::Byte _padding1[0x7];
	::UnityEngine::Transform* tailFollower; // 0x68
	::System::Boolean syncRotation; // 0x70
	::System::Byte _padding2[0x3];
	::UnityEngine::Vector3 tailFollowerOffset; // 0x74
	::UnityEngine::LineRenderer* lineR; // 0x80
	::Il2CppArray<::UnityEngine::Vector3>* positions; // 0x88
	::System::Nullable_1<::UnityEngine::Matrix4x4> matCustomSpaceWL; // 0x90
	::System::Byte _padding3[0x3C];
	::System::Nullable_1<::UnityEngine::Matrix4x4> matCustomSpaceOffset; // 0xD4
	::System::Byte _padding4[0x3C];
	::System::Boolean _need_reset; // 0x118
	::System::Boolean bWaveOffset; // 0x119
	::System::Boolean bPointOffsetRandom; // 0x11A
	::System::Byte _padding5[0x1];
	::UnityEngine::Vector3 noiseVec; // 0x11C
	::UnityEngine::Matrix4x4 space; // 0x128
	::System::Single _timeAccumulator; // 0x168

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOLINERENDERERANI__CTOR_OFFSET))(this);
	}

	::System::Void reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOLINERENDERERANI_RESET_OFFSET))(this);
	}

	::System::Void SetTailFollower(::UnityEngine::Transform* F27E637DCD588BD2, ::System::Boolean ED6D9E0B5F577DBE, ::UnityEngine::Vector3 A9B543FB0CE9D405)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Boolean, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MONOLINERENDERERANI_SETTAILFOLLOWER_OFFSET))(this, F27E637DCD588BD2, ED6D9E0B5F577DBE, A9B543FB0CE9D405);
	}

	::UnityEngine::Vector3 GetPointPosition(::System::Int32 A49D34EC4D431153)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MONOLINERENDERERANI_GETPOINTPOSITION_OFFSET))(this, A49D34EC4D431153);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOLINERENDERERANI_ONDISABLE_OFFSET))(this);
	}

	::System::Void UpdateTailFollower()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOLINERENDERERANI_UPDATETAILFOLLOWER_OFFSET))(this);
	}

	::System::Boolean ShiftWorld(::UnityEngine::Vector3 F9AC8BED84421F52, ::UnityEngine::Vector3 A6013F2C039A4ED0)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MONOLINERENDERERANI_SHIFTWORLD_OFFSET))(this, F9AC8BED84421F52, A6013F2C039A4ED0);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOLINERENDERERANI_UPDATE_OFFSET))(this);
	}

	::UnityEngine::Transform* GetTailFollower()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOLINERENDERERANI_GETTAILFOLLOWER_OFFSET))(this);
	}

	::System::Void UpdatePointsInternal(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MONOLINERENDERERANI_UPDATEPOINTSINTERNAL_OFFSET))(this, E137857F053F828C);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOLINERENDERERANI_ONENABLE_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOLINERENDERERANI_AWAKE_OFFSET))(this);
	}

	::System::Void SetCustomSpaceOffset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOLINERENDERERANI_SETCUSTOMSPACEOFFSET_OFFSET))(this);
	}

	::System::Void ClearTailFollower()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOLINERENDERERANI_CLEARTAILFOLLOWER_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOLINERENDERERANI_ONDESTROY_OFFSET))(this);
	}

	::UnityEngine::Vector3 GetTailPosition()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOLINERENDERERANI_GETTAILPOSITION_OFFSET))(this);
	}
};
