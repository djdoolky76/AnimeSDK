#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshRenderer; }

#define LIQUIDCONTROLLER_GETHANGEDTARGETPOS_OFFSET UNITYSDK_OFFSET(0x8626EC0)
#define LIQUIDCONTROLLER_GET_LIQUIDNORMALWORLD_OFFSET UNITYSDK_OFFSET(0x86273E0)
#define LIQUIDCONTROLLER_GET_LIQUIDSURFACECENTERWORLD_OFFSET UNITYSDK_OFFSET(0x8627420)
#define LIQUIDCONTROLLER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x8626B70)
#define LIQUIDCONTROLLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x8627440)
#define LIQUIDCONTROLLER_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x8626DB0)
#define LIQUIDCONTROLLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x8626AD0)
#define LIQUIDCONTROLLER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x8627340)
#define LIQUIDCONTROLLER_SETFERTMODE_OFFSET UNITYSDK_OFFSET(0x8626910)
#define LIQUIDCONTROLLER_SET_LIQUIDNORMALWORLD_OFFSET UNITYSDK_OFFSET(0x86279F0)
#define LIQUIDCONTROLLER_SET_LIQUIDSURFACECENTERWORLD_OFFSET UNITYSDK_OFFSET(0x8627400)
#define LIQUIDCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x86268B0)

inline static constexpr unsigned int LiquidController_TypeDefinitionIndex = 210;

class LiquidController : public ::UnityEngine::MonoBehaviour
{
public:
	::Unity::Mathematics::float3 _hangedTargetPos; // 0x20
	::Unity::Mathematics::float3 _hangedPointPos; // 0x2C
	::Unity::Mathematics::float3 _hangedPointVelocity; // 0x38
	::Unity::Mathematics::float3 _hangedSurfacePos; // 0x44
	::System::Single _meshHeight; // 0x50
	::System::Byte _padding0[0x4];
	::UnityEngine::Mesh* _mesh; // 0x58
	::System::Single _hangedHeight; // 0x60
	::System::Byte _padding1[0x4];
	::UnityEngine::MaterialPropertyBlock* _propertyBlock; // 0x68
	::UnityEngine::MeshRenderer* _meshRenderer; // 0x70
	::System::Single limitAngle; // 0x78
	::System::Single surfaceHeight; // 0x7C
	::System::Single b1; // 0x80
	::System::Single b2; // 0x84
	::System::Boolean waterSurfaceTexON; // 0x88
	::System::Byte _padding2[0x3];
	::System::Single waterSurfaceTexOpacity; // 0x8C
	::UnityEngine::Vector3 _LiquidNormalWorld_k__BackingField; // 0x90
	::UnityEngine::Vector3 _LiquidSurfaceCenterWorld_k__BackingField; // 0x9C
	::UnityEngine::Color normalScatteringColor; // 0xA8
	::UnityEngine::Color fertScatteringColor; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIQUIDCONTROLLER__CTOR_OFFSET))(this);
	}

	::System::Void SetFertMode(::System::Boolean AF10A7FF061B6CE8)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LIQUIDCONTROLLER_SETFERTMODE_OFFSET))(this, AF10A7FF061B6CE8);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIQUIDCONTROLLER_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDrawGizmosSelected()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIQUIDCONTROLLER_ONDRAWGIZMOSSELECTED_OFFSET))(this);
	}

	::System::Void GetHangedTargetPos()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIQUIDCONTROLLER_GETHANGEDTARGETPOS_OFFSET))(this);
	}

	::System::Void OnValidate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIQUIDCONTROLLER_ONVALIDATE_OFFSET))(this);
	}

	::UnityEngine::Vector3 get_LiquidNormalWorld()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + LIQUIDCONTROLLER_GET_LIQUIDNORMALWORLD_OFFSET))(this);
	}

	::System::Void set_LiquidSurfaceCenterWorld(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LIQUIDCONTROLLER_SET_LIQUIDSURFACECENTERWORLD_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Vector3 get_LiquidSurfaceCenterWorld()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + LIQUIDCONTROLLER_GET_LIQUIDSURFACECENTERWORLD_OFFSET))(this);
	}

	::System::Void Initialize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIQUIDCONTROLLER_INITIALIZE_OFFSET))(this);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIQUIDCONTROLLER_LATEUPDATE_OFFSET))(this);
	}

	::System::Void set_LiquidNormalWorld(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LIQUIDCONTROLLER_SET_LIQUIDNORMALWORLD_OFFSET))(this, E195662459BB85EA);
	}
};
