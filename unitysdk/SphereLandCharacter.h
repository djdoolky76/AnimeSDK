#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/ESphereLandLayer.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }

#define SPHERELANDCHARACTER_GETCAMERASPHEREPARAM_OFFSET UNITYSDK_OFFSET(0xCFBA6A0)
#define SPHERELANDCHARACTER_GETDEBUGPARAM_OFFSET UNITYSDK_OFFSET(0xCFBA960)
#define SPHERELANDCHARACTER_GETINTENSITY_OFFSET UNITYSDK_OFFSET(0xCFBB170)
#define SPHERELANDCHARACTER_GETINVERTSPHERE_OFFSET UNITYSDK_OFFSET(0xCFB9460)
#define SPHERELANDCHARACTER_GETLAYER_OFFSET UNITYSDK_OFFSET(0xCFBB2C0)
#define SPHERELANDCHARACTER_GETSKYINTENSITY_OFFSET UNITYSDK_OFFSET(0xCFBAA10)
#define SPHERELANDCHARACTER_GETSPHERECENTER_OFFSET UNITYSDK_OFFSET(0xCFBA000)
#define SPHERELANDCHARACTER_GETSPHEREON_OFFSET UNITYSDK_OFFSET(0xCFBB360)
#define SPHERELANDCHARACTER_GETSPHEREPOSITION_OFFSET UNITYSDK_OFFSET(0xCFBA220)
#define SPHERELANDCHARACTER_GETSPHERERADIUS_OFFSET UNITYSDK_OFFSET(0xCFBA120)
#define SPHERELANDCHARACTER_HANDLESPHERERADIUSCHANGE_OFFSET UNITYSDK_OFFSET(0xCFBA3C0)
#define SPHERELANDCHARACTER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xCFBAAB0)
#define SPHERELANDCHARACTER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xCFBAD80)
#define SPHERELANDCHARACTER_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xCFBB0D0)
#define SPHERELANDCHARACTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xCFBB400)
#define SPHERELANDCHARACTER_SETINTENSITY_OFFSET UNITYSDK_OFFSET(0xCFBB210)
#define SPHERELANDCHARACTER_SETINVERTSPHERE_OFFSET UNITYSDK_OFFSET(0xCFB9500)
#define SPHERELANDCHARACTER_SETLAYER_OFFSET UNITYSDK_OFFSET(0xCFBACE0)
#define SPHERELANDCHARACTER_SETSKYINTENSITY_OFFSET UNITYSDK_OFFSET(0xCFBA5F0)
#define SPHERELANDCHARACTER_SETSPHEREON_OFFSET UNITYSDK_OFFSET(0xCFBA550)
#define SPHERELANDCHARACTER_START_OFFSET UNITYSDK_OFFSET(0xCFBA4A0)
#define SPHERELANDCHARACTER_WORLDTOSPHEREAABB_OFFSET UNITYSDK_OFFSET(0xCFB95A0)
#define SPHERELANDCHARACTER__CTOR_OFFSET UNITYSDK_OFFSET(0xCFBACA0)

inline static constexpr unsigned int SphereLandCharacter_TypeDefinitionIndex = 17073;

class SphereLandCharacter : public ::UnityEngine::MonoBehaviour
{
public:
	// static const ::System::Single minRadiusRcp; // 0x0
	// static const ::System::Single maxRadiusRcp; // 0x0
	::System::Single Intensity; // 0x20
	::System::Boolean SphereOn; // 0x24
	::System::Byte _padding0[0x3];
	::System::Single SphereSkyIntensity; // 0x28
	::System::Boolean InvertSphere; // 0x2C
	::System::Byte _padding1[0x3];
	::UnityEngine::Vector3 SphereCenterOffset; // 0x30
	::System::Boolean bSetByConfig; // 0x3C
	::System::Boolean bBaseSource; // 0x3D
	::System::Byte _padding2[0x2];
	::miHoYo::HYG::ESphereLandLayer sphereLandLayer; // 0x40
	::System::Single _sphereDebugParams_x; // 0x44
	::System::Single _sphereDebugParams_y; // 0x48
	::System::Single _sphereDebugParams_z; // 0x4C
	::System::Single _sphereDebugParams_w; // 0x50
	::System::Byte _padding3[0x4];
	::UnityEngine::Camera* _mainCam; // 0x58
	::UnityEngine::GameObject* aabbDbgTarget; // 0x60
	::System::Boolean DrawSphere; // 0x68
	::System::Byte _padding4[0x3];
	::System::Single sphereRadius; // 0x6C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPHERELANDCHARACTER__CTOR_OFFSET))(this);
	}

	::System::Boolean GetInvertSphere()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SPHERELANDCHARACTER_GETINVERTSPHERE_OFFSET))(this);
	}

	::System::Void SetInvertSphere(::System::Boolean FBE2266932E7EFB6)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SPHERELANDCHARACTER_SETINVERTSPHERE_OFFSET))(this, FBE2266932E7EFB6);
	}

	::UnityEngine::Bounds WorldToSphereAABB(::UnityEngine::Bounds BB2B02E7FD36092B)
	{
		return ((::UnityEngine::Bounds(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + SPHERELANDCHARACTER_WORLDTOSPHEREAABB_OFFSET))(this, BB2B02E7FD36092B);
	}

	::System::Void HandleSphereRadiusChange()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPHERELANDCHARACTER_HANDLESPHERERADIUSCHANGE_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPHERELANDCHARACTER_START_OFFSET))(this);
	}

	static ::UnityEngine::Vector3 GetSpherePosition(::Unity::Mathematics::float3 F62984D434134295)
	{
		return ((::UnityEngine::Vector3(*)(::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + SPHERELANDCHARACTER_GETSPHEREPOSITION_OFFSET))(F62984D434134295);
	}

	::System::Void SetSphereOn(::System::Boolean E0A452F8CC55D449)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SPHERELANDCHARACTER_SETSPHEREON_OFFSET))(this, E0A452F8CC55D449);
	}

	::System::Void SetSkyIntensity(::System::Single E86CDBCCF599A96F)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPHERELANDCHARACTER_SETSKYINTENSITY_OFFSET))(this, E86CDBCCF599A96F);
	}

	::UnityEngine::Vector4 GetCameraSphereParam()
	{
		return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + SPHERELANDCHARACTER_GETCAMERASPHEREPARAM_OFFSET))(this);
	}

	::UnityEngine::Vector4 GetDebugParam()
	{
		return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + SPHERELANDCHARACTER_GETDEBUGPARAM_OFFSET))(this);
	}

	::System::Single GetSkyIntensity()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPHERELANDCHARACTER_GETSKYINTENSITY_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPHERELANDCHARACTER_ONDESTROY_OFFSET))(this);
	}

	::System::Void SetLayer(::miHoYo::HYG::ESphereLandLayer B85D74BA09C7BCB4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ESphereLandLayer))((::PBYTE)hIl2Cpp + SPHERELANDCHARACTER_SETLAYER_OFFSET))(this, B85D74BA09C7BCB4);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPHERELANDCHARACTER_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnDrawGizmos()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPHERELANDCHARACTER_ONDRAWGIZMOS_OFFSET))(this);
	}

	::System::Single GetSphereRadius()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPHERELANDCHARACTER_GETSPHERERADIUS_OFFSET))(this);
	}

	::System::Single GetIntensity()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPHERELANDCHARACTER_GETINTENSITY_OFFSET))(this);
	}

	::UnityEngine::Vector3 GetSphereCenter()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + SPHERELANDCHARACTER_GETSPHERECENTER_OFFSET))(this);
	}

	::System::Void SetIntensity(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPHERELANDCHARACTER_SETINTENSITY_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::ESphereLandLayer GetLayer()
	{
		return ((::miHoYo::HYG::ESphereLandLayer(*)(::PVOID))((::PBYTE)hIl2Cpp + SPHERELANDCHARACTER_GETLAYER_OFFSET))(this);
	}

	::System::Boolean GetSphereOn()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SPHERELANDCHARACTER_GETSPHEREON_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPHERELANDCHARACTER_ONENABLE_OFFSET))(this);
	}
};
