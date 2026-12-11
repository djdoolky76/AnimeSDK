#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PositionTool_MoveReference.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/TransformTool.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Plane.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Ray.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Transform; }

#define POSITIONTOOL_BEGINTRANSFORM_OFFSET UNITYSDK_OFFSET(0x9AA3EA0)
#define POSITIONTOOL_CALCULATECOLLIDERWORLDCOLLIDER_OFFSET UNITYSDK_OFFSET(0x9AA40E0)
#define POSITIONTOOL_CLEANUP_OFFSET UNITYSDK_OFFSET(0x9AA4030)
#define POSITIONTOOL_ENDTRANSFORM_OFFSET UNITYSDK_OFFSET(0x9AA2600)
#define POSITIONTOOL_GET_WORLDBOUNDS_OFFSET UNITYSDK_OFFSET(0x9AA3580)
#define POSITIONTOOL_PREPAREMOVE_OFFSET UNITYSDK_OFFSET(0x9AA2710)
#define POSITIONTOOL_TRANSFORMING_OFFSET UNITYSDK_OFFSET(0x9AA3660)
#define POSITIONTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x9AA3E30)
#define POSITIONTOOL___IFIXBASEPROXY_BEGINTRANSFORM_OFFSET UNITYSDK_OFFSET(0x9AA3E50)
#define POSITIONTOOL___IFIXBASEPROXY_CLEANUP_OFFSET UNITYSDK_OFFSET(0x9AA45D0)
#define POSITIONTOOL___IFIXBASEPROXY_ENDTRANSFORM_OFFSET UNITYSDK_OFFSET(0x9AA26E0)

inline static constexpr unsigned int PositionTool_TypeDefinitionIndex = 2246;

class PositionTool : public ::TransformTool
{
public:
	::UnityEngine::Transform* xAxis; // 0x30
	::UnityEngine::Transform* yAxis; // 0x38
	::UnityEngine::Transform* zAxis; // 0x40
	::UnityEngine::Transform* xyPlane; // 0x48
	::UnityEngine::Transform* yzPlane; // 0x50
	::UnityEngine::Transform* zxPlane; // 0x58
	::System::Action_2<::UnityEngine::Vector3, ::UnityEngine::Vector3>* onMove; // 0x60
	::PositionTool_MoveReference curMoveReference; // 0x68
	::UnityEngine::Plane curMoveRaycastPlane; // 0x6C
	::UnityEngine::Vector3 beginTransformPlaneRaycastWorldPosition; // 0x7C
	::UnityEngine::Matrix4x4 beginTransformLocalToWorld; // 0x88
	::UnityEngine::Matrix4x4 beginTransformWorldToLocal; // 0xC8
	::System::Nullable_1<::UnityEngine::Bounds> calcuatedColliderWorldBounds; // 0x108
	::System::Byte _padding0[0x18];
	::System::Action_1<::UnityEngine::Transform*>* calculateColliderWorldCollider; // 0x128

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POSITIONTOOL__CTOR_OFFSET))(this);
	}

	::System::Void EndTransform(::UnityEngine::Camera* A28C0032EBE9726B, ::UnityEngine::Ray A7F141E2602B4000)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Ray))((::PBYTE)hIl2Cpp + POSITIONTOOL_ENDTRANSFORM_OFFSET))(this, A28C0032EBE9726B, A7F141E2602B4000);
	}

	::System::Void __iFixBaseProxy_EndTransform(::UnityEngine::Camera* BB578268137759BE, ::UnityEngine::Ray E69A57FE9294A46A)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Ray))((::PBYTE)hIl2Cpp + POSITIONTOOL___IFIXBASEPROXY_ENDTRANSFORM_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void PrepareMove(::UnityEngine::Ray A7F141E2602B4000, ::UnityEngine::RaycastHit FFA658E6477ECE4C)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Ray, ::UnityEngine::RaycastHit))((::PBYTE)hIl2Cpp + POSITIONTOOL_PREPAREMOVE_OFFSET))(this, A7F141E2602B4000, FFA658E6477ECE4C);
	}

	::UnityEngine::Bounds get_worldBounds()
	{
		return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + POSITIONTOOL_GET_WORLDBOUNDS_OFFSET))(this);
	}

	::System::Void Transforming(::UnityEngine::Camera* A28C0032EBE9726B, ::UnityEngine::Ray A7F141E2602B4000)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Ray))((::PBYTE)hIl2Cpp + POSITIONTOOL_TRANSFORMING_OFFSET))(this, A28C0032EBE9726B, A7F141E2602B4000);
	}

	::System::Void __iFixBaseProxy_BeginTransform(::UnityEngine::Camera* BB578268137759BE, ::UnityEngine::Ray E69A57FE9294A46A, ::UnityEngine::RaycastHit F2529F2A3B190D25)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Ray, ::UnityEngine::RaycastHit))((::PBYTE)hIl2Cpp + POSITIONTOOL___IFIXBASEPROXY_BEGINTRANSFORM_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
	}

	::System::Void BeginTransform(::UnityEngine::Camera* A28C0032EBE9726B, ::UnityEngine::Ray A7F141E2602B4000, ::UnityEngine::RaycastHit BA1AA1DEAD5785F4)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Ray, ::UnityEngine::RaycastHit))((::PBYTE)hIl2Cpp + POSITIONTOOL_BEGINTRANSFORM_OFFSET))(this, A28C0032EBE9726B, A7F141E2602B4000, BA1AA1DEAD5785F4);
	}

	::System::Void CleanUp()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POSITIONTOOL_CLEANUP_OFFSET))(this);
	}

	::System::Void CalculateColliderWorldCollider(::UnityEngine::Transform* E2CEC2A6690E15E9)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + POSITIONTOOL_CALCULATECOLLIDERWORLDCOLLIDER_OFFSET))(this, E2CEC2A6690E15E9);
	}

	::System::Void __iFixBaseProxy_CleanUp()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POSITIONTOOL___IFIXBASEPROXY_CLEANUP_OFFSET))(this);
	}
};
