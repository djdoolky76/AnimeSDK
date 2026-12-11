#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/DLSSQuality.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DLSSPass_Parameters.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DLSSPass_ViewResources.h"
#include "unitysdk/UnityEngine/Rendering/GlobalDynamicResolutionSettings.h"
#include "unitysdk/UnityEngine/DLSSOptimalSettings.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering::Universal { class DLSSPass_CameraState; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderPipelineGlobalSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_BEGINFRAME_OFFSET UNITYSDK_OFFSET(0x14D732B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_CALCULATEJITTERMATRIX_OFFSET UNITYSDK_OFFSET(0x14D73980)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_CALCULATEJITTER_OFFSET UNITYSDK_OFFSET(0x14D728E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_CLEANUPCAMERASTATES_OFFSET UNITYSDK_OFFSET(0x14D730B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_CREATE_OFFSET UNITYSDK_OFFSET(0x14D72440)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D72610)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_HASCAMERASTATEEXPIRED_OFFSET UNITYSDK_OFFSET(0x14D73270)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_ISOPTIMALSETTINGSVALID_OFFSET UNITYSDK_OFFSET(0x14D73050)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_RENDERSR_OFFSET UNITYSDK_OFFSET(0x14D729B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_RENDER_OFFSET UNITYSDK_OFFSET(0x14D73790)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_SETUPDRSSCALING_OFFSET UNITYSDK_OFFSET(0x14D72C70)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_SETUPFEATURE_OFFSET UNITYSDK_OFFSET(0x14D72540)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D73970)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D72550)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DLSSPass_TypeDefinitionIndex = 47494;

	class DLSSPass : public ::System::Object
	{
	public:
		static ::System::UInt64* StaticGet_sMaximumFrameExpiration()
		{
			return (::System::UInt64*)Il2CppClass::FromTypeDefinitionIndex(DLSSPass_TypeDefinitionIndex)->GetStaticField(0xB518, 1);
		}
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* m_CameraStates; // 0x10
		::UnityEngine::Rendering::CommandBuffer* m_CommandBuffer; // 0x18
		::System::Collections::Generic::List_1<::System::Int32>* m_InvalidCameraKeys; // 0x20
		::System::UInt64 m_FrameId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS__CCTOR_OFFSET))();
		}

		static ::UnityEngine::Rendering::Universal::DLSSPass* Create(::UnityEngine::Rendering::Universal::UniversalRenderPipelineGlobalSettings* ED31A222357D36AB)
		{
			return ((::UnityEngine::Rendering::Universal::DLSSPass*(*)(::UnityEngine::Rendering::Universal::UniversalRenderPipelineGlobalSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_CREATE_OFFSET))(ED31A222357D36AB);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_DISPOSE_OFFSET))(this);
		}

		static ::UnityEngine::Vector2 CalculateJitter(::System::Int32 E78FB1320DABBB46, ::System::Int32 BA7C5952150FE3DA)
		{
			return ((::UnityEngine::Vector2(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_CALCULATEJITTER_OFFSET))(E78FB1320DABBB46, BA7C5952150FE3DA);
		}

		::System::Boolean RenderSR(::UnityEngine::Rendering::Universal::DLSSPass_Parameters ADEAA7EFA6EC9F9F, ::UnityEngine::Rendering::Universal::DLSSPass_ViewResources B4CCA33CAF09F2A5, ::UnityEngine::DLSSQuality F489F8CE4C4D1749, ::System::UInt32 AA177A293626DEB5, ::System::UInt32 FFD980B97D3CA87F, ::System::UInt32 A14A64785B9509C1, ::System::UInt32 EC30E74BDA0C086D, ::UnityEngine::Rendering::CommandBuffer* ECBBC9A2DDF7A7AB)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::DLSSPass_Parameters, ::UnityEngine::Rendering::Universal::DLSSPass_ViewResources, ::UnityEngine::DLSSQuality, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_RENDERSR_OFFSET))(this, ADEAA7EFA6EC9F9F, B4CCA33CAF09F2A5, F489F8CE4C4D1749, AA177A293626DEB5, FFD980B97D3CA87F, A14A64785B9509C1, EC30E74BDA0C086D, ECBBC9A2DDF7A7AB);
		}

		::System::Void SetupDRSScaling(::System::Boolean B38F0E1C131EF6F7, ::UnityEngine::Rendering::Universal::CameraData F8200853BC1864A9, ::UnityEngine::Rendering::GlobalDynamicResolutionSettings& FB80966A022D6199)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::Rendering::Universal::CameraData, ::UnityEngine::Rendering::GlobalDynamicResolutionSettings&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_SETUPDRSSCALING_OFFSET))(this, B38F0E1C131EF6F7, F8200853BC1864A9, FB80966A022D6199);
		}

		::System::Void CleanupCameraStates()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_CLEANUPCAMERASTATES_OFFSET))(this);
		}

		::System::Boolean HasCameraStateExpired(::UnityEngine::Rendering::Universal::DLSSPass_CameraState* FFB129754715D12C)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::DLSSPass_CameraState*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_HASCAMERASTATEEXPIRED_OFFSET))(this, FFB129754715D12C);
		}

		static ::System::Boolean SetupFeature(::UnityEngine::Rendering::Universal::UniversalRenderPipelineGlobalSettings* ED31A222357D36AB)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::UniversalRenderPipelineGlobalSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_SETUPFEATURE_OFFSET))(ED31A222357D36AB);
		}

		::System::Void BeginFrame(::UnityEngine::Rendering::Universal::CameraData F8200853BC1864A9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraData))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_BEGINFRAME_OFFSET))(this, F8200853BC1864A9);
		}

		static ::System::Boolean IsOptimalSettingsValid(::UnityEngine::DLSSOptimalSettings& E1225D58E62F1C37)
		{
			return ((::System::Boolean(*)(::UnityEngine::DLSSOptimalSettings&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_ISOPTIMALSETTINGSVALID_OFFSET))(E1225D58E62F1C37);
		}

		::System::Void Render(::UnityEngine::Rendering::Universal::DLSSPass_Parameters ADEAA7EFA6EC9F9F, ::UnityEngine::Rendering::Universal::DLSSPass_ViewResources B4CCA33CAF09F2A5, ::UnityEngine::Rendering::CommandBuffer* ECBBC9A2DDF7A7AB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DLSSPass_Parameters, ::UnityEngine::Rendering::Universal::DLSSPass_ViewResources, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_RENDER_OFFSET))(this, ADEAA7EFA6EC9F9F, B4CCA33CAF09F2A5, ECBBC9A2DDF7A7AB);
		}

		static ::UnityEngine::Matrix4x4 CalculateJitterMatrix(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::UnityEngine::Matrix4x4(*)(::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_CALCULATEJITTERMATRIX_OFFSET))(F8200853BC1864A9);
		}
	};
}
