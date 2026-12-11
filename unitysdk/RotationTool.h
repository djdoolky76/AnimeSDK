#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RotationTool_RotateReference.h"
#include "unitysdk/TransformTool.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Plane.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Ray.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class Camera; }

#define ROTATIONTOOL_BEGINTRANSFORM_OFFSET UNITYSDK_OFFSET(0xA5D5EE0)
#define ROTATIONTOOL_CALCULATEPOINTDISTANCETOROTATEAXIS_OFFSET UNITYSDK_OFFSET(0xA5D7000)
#define ROTATIONTOOL_CLEANUP_OFFSET UNITYSDK_OFFSET(0xA5D73A0)
#define ROTATIONTOOL_ENDTRANSFORM_OFFSET UNITYSDK_OFFSET(0xA5D6EF0)
#define ROTATIONTOOL_GET_WORLDBOUNDS_OFFSET UNITYSDK_OFFSET(0xA5D72D0)
#define ROTATIONTOOL_PREPAREROTATE_OFFSET UNITYSDK_OFFSET(0xA5D6070)
#define ROTATIONTOOL_TRANSFORMING_OFFSET UNITYSDK_OFFSET(0xA5D59D0)
#define ROTATIONTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xA5D5EC0)
#define ROTATIONTOOL___IFIXBASEPROXY_BEGINTRANSFORM_OFFSET UNITYSDK_OFFSET(0xA5D5980)
#define ROTATIONTOOL___IFIXBASEPROXY_CLEANUP_OFFSET UNITYSDK_OFFSET(0xA5D7450)
#define ROTATIONTOOL___IFIXBASEPROXY_ENDTRANSFORM_OFFSET UNITYSDK_OFFSET(0xA5D6FD0)

inline static constexpr unsigned int RotationTool_TypeDefinitionIndex = 2720;

class RotationTool : public ::TransformTool
{
public:
	::System::Action_2<::UnityEngine::Quaternion, ::UnityEngine::Quaternion>* onRotate; // 0x30
	::System::Single maxDistanceToRotateByAxis; // 0x38
	::RotationTool_RotateReference curRotateReference; // 0x3C
	::UnityEngine::Matrix4x4 beginTransformLocalToWorld; // 0x40
	::UnityEngine::Matrix4x4 beginTransformWorldToLocal; // 0x80
	::UnityEngine::Vector3 beginTransformRayViewport; // 0xC0
	::UnityEngine::Vector3 beginTransformSphereWorldPoint; // 0xCC
	::UnityEngine::Plane curRotateRaycastPlane; // 0xD8
	::UnityEngine::Vector3 beginTransformRaycastWorldPoint; // 0xE8
	::UnityEngine::Vector3 beginTransformRaycastLocalPoint; // 0xF4
	::UnityEngine::Quaternion beginTransformLocalRotation; // 0x100
	::UnityEngine::Quaternion beginTransformWorldRotation; // 0x110

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ROTATIONTOOL__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_BeginTransform(::UnityEngine::Camera* BB578268137759BE, ::UnityEngine::Ray E69A57FE9294A46A, ::UnityEngine::RaycastHit F2529F2A3B190D25)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Ray, ::UnityEngine::RaycastHit))((::PBYTE)hIl2Cpp + ROTATIONTOOL___IFIXBASEPROXY_BEGINTRANSFORM_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
	}

	::System::Void Transforming(::UnityEngine::Camera* A28C0032EBE9726B, ::UnityEngine::Ray A7F141E2602B4000)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Ray))((::PBYTE)hIl2Cpp + ROTATIONTOOL_TRANSFORMING_OFFSET))(this, A28C0032EBE9726B, A7F141E2602B4000);
	}

	::System::Void BeginTransform(::UnityEngine::Camera* A28C0032EBE9726B, ::UnityEngine::Ray A7F141E2602B4000, ::UnityEngine::RaycastHit BA1AA1DEAD5785F4)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Ray, ::UnityEngine::RaycastHit))((::PBYTE)hIl2Cpp + ROTATIONTOOL_BEGINTRANSFORM_OFFSET))(this, A28C0032EBE9726B, A7F141E2602B4000, BA1AA1DEAD5785F4);
	}

	::System::Void EndTransform(::UnityEngine::Camera* A28C0032EBE9726B, ::UnityEngine::Ray A7F141E2602B4000)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Ray))((::PBYTE)hIl2Cpp + ROTATIONTOOL_ENDTRANSFORM_OFFSET))(this, A28C0032EBE9726B, A7F141E2602B4000);
	}

	::System::Void __iFixBaseProxy_EndTransform(::UnityEngine::Camera* BB578268137759BE, ::UnityEngine::Ray E69A57FE9294A46A)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Ray))((::PBYTE)hIl2Cpp + ROTATIONTOOL___IFIXBASEPROXY_ENDTRANSFORM_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void PrepareRotate(::UnityEngine::Camera* A28C0032EBE9726B, ::UnityEngine::Ray A7F141E2602B4000, ::UnityEngine::RaycastHit FFA658E6477ECE4C)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Ray, ::UnityEngine::RaycastHit))((::PBYTE)hIl2Cpp + ROTATIONTOOL_PREPAREROTATE_OFFSET))(this, A28C0032EBE9726B, A7F141E2602B4000, FFA658E6477ECE4C);
	}

	::UnityEngine::Bounds get_worldBounds()
	{
		return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + ROTATIONTOOL_GET_WORLDBOUNDS_OFFSET))(this);
	}

	::System::Single CalculatePointDistanceToRotateAxis(::UnityEngine::Vector3 B29A3DC4F8284B32, ::UnityEngine::Vector3 F22C7189499C1994)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + ROTATIONTOOL_CALCULATEPOINTDISTANCETOROTATEAXIS_OFFSET))(this, B29A3DC4F8284B32, F22C7189499C1994);
	}

	::System::Void CleanUp()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ROTATIONTOOL_CLEANUP_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_CleanUp()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ROTATIONTOOL___IFIXBASEPROXY_CLEANUP_OFFSET))(this);
	}
};
