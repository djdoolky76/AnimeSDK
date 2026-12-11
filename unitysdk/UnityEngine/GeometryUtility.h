#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Plane.h"

namespace UnityEngine { class Camera; }

#define UNITYENGINE_GEOMETRYUTILITY_CALCULATEFRUSTUMPLANES_1_OFFSET UNITYSDK_OFFSET(0x1506B3F0)
#define UNITYENGINE_GEOMETRYUTILITY_CALCULATEFRUSTUMPLANES_2_OFFSET UNITYSDK_OFFSET(0x1506B310)
#define UNITYENGINE_GEOMETRYUTILITY_CALCULATEFRUSTUMPLANES_OFFSET UNITYSDK_OFFSET(0x1506B220)
#define UNITYENGINE_GEOMETRYUTILITY_INTERNAL_EXTRACTPLANES_INJECTED_OFFSET UNITYSDK_OFFSET(0x1506B3E0)
#define UNITYENGINE_GEOMETRYUTILITY_INTERNAL_EXTRACTPLANES_OFFSET UNITYSDK_OFFSET(0x1506B500)
#define UNITYENGINE_GEOMETRYUTILITY_TESTPLANESAABB_INJECTED_OFFSET UNITYSDK_OFFSET(0x1506B210)
#define UNITYENGINE_GEOMETRYUTILITY_TESTPLANESAABB_OFFSET UNITYSDK_OFFSET(0x1506B200)

namespace UnityEngine
{
	inline static constexpr unsigned int GeometryUtility_TypeDefinitionIndex = 52391;

	class GeometryUtility : public ::System::Object
	{
	public:
		static ::System::Boolean TestPlanesAABB(::Il2CppArray<::UnityEngine::Plane>* F4363AE15C0F9A7F, ::UnityEngine::Bounds A8ED4D0DFAAA0FDA)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::UnityEngine::Plane>*, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + UNITYENGINE_GEOMETRYUTILITY_TESTPLANESAABB_OFFSET))(F4363AE15C0F9A7F, A8ED4D0DFAAA0FDA);
		}

		static ::System::Boolean TestPlanesAABB_Injected(::Il2CppArray<::UnityEngine::Plane>* F4363AE15C0F9A7F, ::UnityEngine::Bounds& A8ED4D0DFAAA0FDA)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::UnityEngine::Plane>*, ::UnityEngine::Bounds&))((::PBYTE)hIl2Cpp + UNITYENGINE_GEOMETRYUTILITY_TESTPLANESAABB_INJECTED_OFFSET))(F4363AE15C0F9A7F, A8ED4D0DFAAA0FDA);
		}

		static ::System::Void CalculateFrustumPlanes(::UnityEngine::Camera* F5E5245F24835D14, ::Il2CppArray<::UnityEngine::Plane>* F4363AE15C0F9A7F)
		{
			return ((::System::Void(*)(::UnityEngine::Camera*, ::Il2CppArray<::UnityEngine::Plane>*))((::PBYTE)hIl2Cpp + UNITYENGINE_GEOMETRYUTILITY_CALCULATEFRUSTUMPLANES_OFFSET))(F5E5245F24835D14, F4363AE15C0F9A7F);
		}

		static ::System::Void Internal_ExtractPlanes_Injected(::Il2CppArray<::UnityEngine::Plane>* F4363AE15C0F9A7F, ::UnityEngine::Matrix4x4& AF4B4ADF60D18F0F)
		{
			return ((::System::Void(*)(::Il2CppArray<::UnityEngine::Plane>*, ::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + UNITYENGINE_GEOMETRYUTILITY_INTERNAL_EXTRACTPLANES_INJECTED_OFFSET))(F4363AE15C0F9A7F, AF4B4ADF60D18F0F);
		}

		static ::Il2CppArray<::UnityEngine::Plane>* CalculateFrustumPlanes_1(::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::Il2CppArray<::UnityEngine::Plane>*(*)(::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_GEOMETRYUTILITY_CALCULATEFRUSTUMPLANES_1_OFFSET))(F5E5245F24835D14);
		}

		static ::System::Void CalculateFrustumPlanes_2(::UnityEngine::Matrix4x4 AF4B4ADF60D18F0F, ::Il2CppArray<::UnityEngine::Plane>* F4363AE15C0F9A7F)
		{
			return ((::System::Void(*)(::UnityEngine::Matrix4x4, ::Il2CppArray<::UnityEngine::Plane>*))((::PBYTE)hIl2Cpp + UNITYENGINE_GEOMETRYUTILITY_CALCULATEFRUSTUMPLANES_2_OFFSET))(AF4B4ADF60D18F0F, F4363AE15C0F9A7F);
		}

		static ::System::Void Internal_ExtractPlanes(::Il2CppArray<::UnityEngine::Plane>* F4363AE15C0F9A7F, ::UnityEngine::Matrix4x4 AF4B4ADF60D18F0F)
		{
			return ((::System::Void(*)(::Il2CppArray<::UnityEngine::Plane>*, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + UNITYENGINE_GEOMETRYUTILITY_INTERNAL_EXTRACTPLANES_OFFSET))(F4363AE15C0F9A7F, AF4B4ADF60D18F0F);
		}
	};
}
