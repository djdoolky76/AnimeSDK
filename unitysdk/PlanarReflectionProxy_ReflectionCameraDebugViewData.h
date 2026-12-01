#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Plane.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

#define PLANARREFLECTIONPROXY_REFLECTIONCAMERADEBUGVIEWDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7CB490)

inline static constexpr unsigned int PlanarReflectionProxy_ReflectionCameraDebugViewData_TypeDefinitionIndex = 27711;

class PlanarReflectionProxy_ReflectionCameraDebugViewData : public ::System::Object
{
public:
	::Il2CppArray<::UnityEngine::Plane>* frustumPlanes; // 0x10
	::UnityEngine::Vector4 clipPlaneWS; // 0x18
	::UnityEngine::Vector3 centerPosition; // 0x28
	::UnityEngine::Vector4 clipPlaneCS; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLANARREFLECTIONPROXY_REFLECTIONCAMERADEBUGVIEWDATA__CTOR_OFFSET))(this);
	}
};
