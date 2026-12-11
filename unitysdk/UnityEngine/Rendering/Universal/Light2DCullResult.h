#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/LightStats.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableCullingParameters.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine::Rendering::Universal { class Light2D; }
namespace UnityEngine::Rendering::Universal { class ShadowCasterGroup2D; }

#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DCULLRESULT_GETLIGHTSTATSBYLAYER_OFFSET UNITYSDK_OFFSET(0x14E88000)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DCULLRESULT_GET_VISIBLELIGHTS_OFFSET UNITYSDK_OFFSET(0x14E87430)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DCULLRESULT_GET_VISIBLESHADOWS_OFFSET UNITYSDK_OFFSET(0x14E87F60)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DCULLRESULT_ISSCENELIT_OFFSET UNITYSDK_OFFSET(0x14E87F70)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DCULLRESULT_SETUPCULLING_OFFSET UNITYSDK_OFFSET(0x14E87440)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DCULLRESULT__CTOR_OFFSET UNITYSDK_OFFSET(0x14E872E0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int Light2DCullResult_TypeDefinitionIndex = 48168;

	class Light2DCullResult : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::ShadowCasterGroup2D*>* m_VisibleShadows; // 0x10
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::Light2D*>* m_VisibleLights; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DCULLRESULT__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::Light2D*>* get_visibleLights()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::Light2D*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DCULLRESULT_GET_VISIBLELIGHTS_OFFSET))(this);
		}

		::System::Void SetupCulling(::UnityEngine::Rendering::ScriptableCullingParameters& A7BDB7D1A47EFF2D, ::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableCullingParameters&, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DCULLRESULT_SETUPCULLING_OFFSET))(this, A7BDB7D1A47EFF2D, F5E5245F24835D14);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::ShadowCasterGroup2D*>* get_visibleShadows()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::ShadowCasterGroup2D*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DCULLRESULT_GET_VISIBLESHADOWS_OFFSET))(this);
		}

		::System::Boolean IsSceneLit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DCULLRESULT_ISSCENELIT_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::LightStats GetLightStatsByLayer(::System::Int32 B85D74BA09C7BCB4)
		{
			return ((::UnityEngine::Rendering::Universal::LightStats(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHT2DCULLRESULT_GETLIGHTSTATSBYLAYER_OFFSET))(this, B85D74BA09C7BCB4);
		}
	};
}
