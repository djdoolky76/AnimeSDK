#pragma once
#include "unitysdk/unitysdk.h"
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

#define PLANETOOL_BEGINTRANSFORM_OFFSET UNITYSDK_OFFSET(0xC87A890)
#define PLANETOOL_CALCULATECOLLIDERWORLDCOLLIDER_OFFSET UNITYSDK_OFFSET(0xC87B030)
#define PLANETOOL_CLEANUP_OFFSET UNITYSDK_OFFSET(0xC87A7E0)
#define PLANETOOL_ENDTRANSFORM_OFFSET UNITYSDK_OFFSET(0xC87B520)
#define PLANETOOL_GET_WORLDBOUNDS_OFFSET UNITYSDK_OFFSET(0xC87AF50)
#define PLANETOOL_TRANSFORMING_OFFSET UNITYSDK_OFFSET(0xC87B600)
#define PLANETOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xC87B9C0)
#define PLANETOOL___IFIXBASEPROXY_BEGINTRANSFORM_OFFSET UNITYSDK_OFFSET(0xC87A790)
#define PLANETOOL___IFIXBASEPROXY_CLEANUP_OFFSET UNITYSDK_OFFSET(0xC87B9B0)
#define PLANETOOL___IFIXBASEPROXY_ENDTRANSFORM_OFFSET UNITYSDK_OFFSET(0xC87A760)

inline static constexpr unsigned int PlaneTool_TypeDefinitionIndex = 14611;

class PlaneTool : public ::TransformTool
{
public:
	::UnityEngine::Plane curMoveRaycastPlane; // 0x30
	::UnityEngine::Vector3 beginTransformPlaneRaycastWorldPosition; // 0x40
	::UnityEngine::Matrix4x4 beginTransformLocalToWorld; // 0x4C
	::UnityEngine::Matrix4x4 beginTransformWorldToLocal; // 0x8C
	::System::Byte _padding0[0x4];
	::System::Action_2<::UnityEngine::Vector3, ::UnityEngine::Vector3>* onMove; // 0xD0
	::System::Nullable_1<::UnityEngine::Bounds> calcuatedColliderWorldBounds; // 0xD8
	::System::Byte _padding1[0x18];
	::System::Action_1<::UnityEngine::Transform*>* calculateColliderWorldCollider; // 0xF8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLANETOOL__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_EndTransform(::UnityEngine::Camera* BB578268137759BE, ::UnityEngine::Ray E69A57FE9294A46A)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Ray))((::PBYTE)hIl2Cpp + PLANETOOL___IFIXBASEPROXY_ENDTRANSFORM_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void __iFixBaseProxy_BeginTransform(::UnityEngine::Camera* BB578268137759BE, ::UnityEngine::Ray E69A57FE9294A46A, ::UnityEngine::RaycastHit F2529F2A3B190D25)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Ray, ::UnityEngine::RaycastHit))((::PBYTE)hIl2Cpp + PLANETOOL___IFIXBASEPROXY_BEGINTRANSFORM_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
	}

	::System::Void CleanUp()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLANETOOL_CLEANUP_OFFSET))(this);
	}

	::System::Void BeginTransform(::UnityEngine::Camera* A28C0032EBE9726B, ::UnityEngine::Ray A7F141E2602B4000, ::UnityEngine::RaycastHit BA1AA1DEAD5785F4)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Ray, ::UnityEngine::RaycastHit))((::PBYTE)hIl2Cpp + PLANETOOL_BEGINTRANSFORM_OFFSET))(this, A28C0032EBE9726B, A7F141E2602B4000, BA1AA1DEAD5785F4);
	}

	::UnityEngine::Bounds get_worldBounds()
	{
		return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + PLANETOOL_GET_WORLDBOUNDS_OFFSET))(this);
	}

	::System::Void CalculateColliderWorldCollider(::UnityEngine::Transform* E2CEC2A6690E15E9)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + PLANETOOL_CALCULATECOLLIDERWORLDCOLLIDER_OFFSET))(this, E2CEC2A6690E15E9);
	}

	::System::Void EndTransform(::UnityEngine::Camera* A28C0032EBE9726B, ::UnityEngine::Ray A7F141E2602B4000)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Ray))((::PBYTE)hIl2Cpp + PLANETOOL_ENDTRANSFORM_OFFSET))(this, A28C0032EBE9726B, A7F141E2602B4000);
	}

	::System::Void Transforming(::UnityEngine::Camera* A28C0032EBE9726B, ::UnityEngine::Ray A7F141E2602B4000)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Ray))((::PBYTE)hIl2Cpp + PLANETOOL_TRANSFORMING_OFFSET))(this, A28C0032EBE9726B, A7F141E2602B4000);
	}

	::System::Void __iFixBaseProxy_CleanUp()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLANETOOL___IFIXBASEPROXY_CLEANUP_OFFSET))(this);
	}
};
