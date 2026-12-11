#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Ray.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }

#define UNITYENGINE_CAMERARAYCASTHELPER_RAYCASTTRY2D_INJECTED_OFFSET UNITYSDK_OFFSET(0x150C5250)
#define UNITYENGINE_CAMERARAYCASTHELPER_RAYCASTTRY2D_OFFSET UNITYSDK_OFFSET(0x150C5270)
#define UNITYENGINE_CAMERARAYCASTHELPER_RAYCASTTRY_INJECTED_OFFSET UNITYSDK_OFFSET(0x150C5240)
#define UNITYENGINE_CAMERARAYCASTHELPER_RAYCASTTRY_OFFSET UNITYSDK_OFFSET(0x150C5260)

namespace UnityEngine
{
	inline static constexpr unsigned int CameraRaycastHelper_TypeDefinitionIndex = 61299;

	class CameraRaycastHelper : public ::System::Object
	{
	public:
		static ::UnityEngine::GameObject* RaycastTry_Injected(::UnityEngine::Camera* A28C0032EBE9726B, ::UnityEngine::Ray& A7F141E2602B4000, ::System::Single A304563C19C0F5A9, ::System::Int32 A0B637322D792280)
		{
			return ((::UnityEngine::GameObject*(*)(::UnityEngine::Camera*, ::UnityEngine::Ray&, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_CAMERARAYCASTHELPER_RAYCASTTRY_INJECTED_OFFSET))(A28C0032EBE9726B, A7F141E2602B4000, A304563C19C0F5A9, A0B637322D792280);
		}

		static ::UnityEngine::GameObject* RaycastTry2D_Injected(::UnityEngine::Camera* A28C0032EBE9726B, ::UnityEngine::Ray& A7F141E2602B4000, ::System::Single A304563C19C0F5A9, ::System::Int32 A0B637322D792280)
		{
			return ((::UnityEngine::GameObject*(*)(::UnityEngine::Camera*, ::UnityEngine::Ray&, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_CAMERARAYCASTHELPER_RAYCASTTRY2D_INJECTED_OFFSET))(A28C0032EBE9726B, A7F141E2602B4000, A304563C19C0F5A9, A0B637322D792280);
		}

		static ::UnityEngine::GameObject* RaycastTry(::UnityEngine::Camera* A28C0032EBE9726B, ::UnityEngine::Ray A7F141E2602B4000, ::System::Single A304563C19C0F5A9, ::System::Int32 A0B637322D792280)
		{
			return ((::UnityEngine::GameObject*(*)(::UnityEngine::Camera*, ::UnityEngine::Ray, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_CAMERARAYCASTHELPER_RAYCASTTRY_OFFSET))(A28C0032EBE9726B, A7F141E2602B4000, A304563C19C0F5A9, A0B637322D792280);
		}

		static ::UnityEngine::GameObject* RaycastTry2D(::UnityEngine::Camera* A28C0032EBE9726B, ::UnityEngine::Ray A7F141E2602B4000, ::System::Single A304563C19C0F5A9, ::System::Int32 A0B637322D792280)
		{
			return ((::UnityEngine::GameObject*(*)(::UnityEngine::Camera*, ::UnityEngine::Ray, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_CAMERARAYCASTHELPER_RAYCASTTRY2D_OFFSET))(A28C0032EBE9726B, A7F141E2602B4000, A304563C19C0F5A9, A0B637322D792280);
		}
	};
}
