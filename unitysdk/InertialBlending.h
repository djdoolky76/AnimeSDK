#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class InertialBlendingSolver;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define INERTIALBLENDING_DEBUGDRAW_OFFSET UNITYSDK_OFFSET(0xD30DF20)
#define INERTIALBLENDING_INIT_OFFSET UNITYSDK_OFFSET(0xD30D6B0)
#define INERTIALBLENDING_INTERNALINIT_OFFSET UNITYSDK_OFFSET(0xD30B100)
#define INERTIALBLENDING_LATETICK_OFFSET UNITYSDK_OFFSET(0xD30C750)
#define INERTIALBLENDING_NORMALIZEQUATERNION_OFFSET UNITYSDK_OFFSET(0xD30C1A0)
#define INERTIALBLENDING_NORMALIZERADIAN_OFFSET UNITYSDK_OFFSET(0xD30C0B0)
#define INERTIALBLENDING_QUATERNIONTOAXISANGLE_OFFSET UNITYSDK_OFFSET(0xD30B920)
#define INERTIALBLENDING_STARTBLEND_OFFSET UNITYSDK_OFFSET(0xD30DCC0)
#define INERTIALBLENDING_STOPBLEND_OFFSET UNITYSDK_OFFSET(0xD30DE70)
#define INERTIALBLENDING_SWINGTWISTDECOMLOCALPOSITION_OFFSET UNITYSDK_OFFSET(0xD30BC10)
#define INERTIALBLENDING_SYNCREFTOCURRENT_OFFSET UNITYSDK_OFFSET(0xD30ABB0)
#define INERTIALBLENDING_UPDATEREFTRANSFORM_OFFSET UNITYSDK_OFFSET(0xD30C300)
#define INERTIALBLENDING__CTOR_OFFSET UNITYSDK_OFFSET(0xD30E720)

inline static constexpr unsigned int InertialBlending_TypeDefinitionIndex = 18042;

class InertialBlending : public ::System::Object
{
public:
	::InertialBlendingSolver* veclotiySolver; // 0x10
	::InertialBlendingSolver* rotationSolver; // 0x18
	::UnityEngine::Transform* target; // 0x20
	::UnityEngine::Transform* targetParent; // 0x28
	::System::Single duration; // 0x30
	::UnityEngine::Vector3 prevStartPos; // 0x34
	::UnityEngine::Vector3 startPos; // 0x40
	::UnityEngine::Vector3 prevStartPosGlobal; // 0x4C
	::UnityEngine::Vector3 startPosGlobal; // 0x58
	::UnityEngine::Vector3 targetPos; // 0x64
	::UnityEngine::Vector3 posDiffVector; // 0x70
	::UnityEngine::Quaternion prevStartRot; // 0x7C
	::UnityEngine::Quaternion startRot; // 0x8C
	::UnityEngine::Quaternion prevStartRotGlobal; // 0x9C
	::UnityEngine::Quaternion startRotGlobal; // 0xAC
	::UnityEngine::Quaternion targetRot; // 0xBC
	::UnityEngine::Vector3 rotDiffAxis; // 0xCC
	::System::Boolean shouldStart; // 0xD8
	::System::Boolean hasInit; // 0xD9
	::System::Boolean isRunning; // 0xDA
	::System::Byte _padding0[0x1];
	::System::Single posDiffMag; // 0xDC
	::UnityEngine::Quaternion rotationDiff; // 0xE0
	::System::Single rotDiffAngle; // 0xF0
	::UnityEngine::Quaternion prevRotationDiff; // 0xF4
	::System::Single prevRotDiffAngle; // 0x104
	::System::Boolean debugMode; // 0x108
	::System::Byte _padding1[0x3];
	::System::Single debugTimeInterval; // 0x10C
	::System::Single debugTimer; // 0x110
	::System::Byte _padding2[0x4];
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* debugRefPos; // 0x118
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* debugModifiedPos; // 0x120
	::System::Collections::Generic::List_1<::UnityEngine::Quaternion>* debugRefForward; // 0x128
	::System::Collections::Generic::List_1<::UnityEngine::Quaternion>* debugModifiedForward; // 0x130
	::System::Boolean useLocalSpace; // 0x138

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INERTIALBLENDING__CTOR_OFFSET))(this);
	}

	::System::Void SyncRefToCurrent()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INERTIALBLENDING_SYNCREFTOCURRENT_OFFSET))(this);
	}

	::System::Void InternalInit()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INERTIALBLENDING_INTERNALINIT_OFFSET))(this);
	}

	static ::System::Void SwingTwistDecomlocalPosition(::UnityEngine::Quaternion FF0DF5025148089D, ::UnityEngine::Vector3 EB43923D60F530A4, ::UnityEngine::Quaternion& EB1AD89250D3E053, ::UnityEngine::Quaternion& AB09721F3B88CD3A)
	{
		return ((::System::Void(*)(::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::UnityEngine::Quaternion&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + INERTIALBLENDING_SWINGTWISTDECOMLOCALPOSITION_OFFSET))(FF0DF5025148089D, EB43923D60F530A4, EB1AD89250D3E053, AB09721F3B88CD3A);
	}

	::System::Void UpdateRefTransform()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INERTIALBLENDING_UPDATEREFTRANSFORM_OFFSET))(this);
	}

	static ::UnityEngine::Quaternion NormalizeQuaternion(::UnityEngine::Quaternion FF0DF5025148089D)
	{
		return ((::UnityEngine::Quaternion(*)(::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + INERTIALBLENDING_NORMALIZEQUATERNION_OFFSET))(FF0DF5025148089D);
	}

	::System::Void LateTick(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + INERTIALBLENDING_LATETICK_OFFSET))(this, E137857F053F828C);
	}

	::System::Void Init(::UnityEngine::Transform* BAF8FDC01613AAAC, ::UnityEngine::Transform* EF161BAA3C9EB0E2)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + INERTIALBLENDING_INIT_OFFSET))(this, BAF8FDC01613AAAC, EF161BAA3C9EB0E2);
	}

	static ::System::Void QuaternionToAxisAngle(::UnityEngine::Quaternion FF0DF5025148089D, ::UnityEngine::Vector3& EC12E2CAB40B9172, ::System::Single& F94EBBF50F4E7D67)
	{
		return ((::System::Void(*)(::UnityEngine::Quaternion, ::UnityEngine::Vector3&, ::System::Single&))((::PBYTE)hIl2Cpp + INERTIALBLENDING_QUATERNIONTOAXISANGLE_OFFSET))(FF0DF5025148089D, EC12E2CAB40B9172, F94EBBF50F4E7D67);
	}

	::System::Void StartBlend(::System::Single BA05C3196D1C2BC4, ::System::Boolean AFAEFB4DEA958818)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + INERTIALBLENDING_STARTBLEND_OFFSET))(this, BA05C3196D1C2BC4, AFAEFB4DEA958818);
	}

	::System::Void StopBlend()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INERTIALBLENDING_STOPBLEND_OFFSET))(this);
	}

	::System::Void DebugDraw()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INERTIALBLENDING_DEBUGDRAW_OFFSET))(this);
	}

	static ::System::Single NormalizeRadian(::System::Single F94EBBF50F4E7D67)
	{
		return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + INERTIALBLENDING_NORMALIZERADIAN_OFFSET))(F94EBBF50F4E7D67);
	}
};
