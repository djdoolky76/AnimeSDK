#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/AntialiasingMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/TemporalUpscaleQuality.h"
#include "unitysdk/UnityEngine/Rendering/Universal/TemporalUpscaler.h"
#include "unitysdk/UnityEngine/DLSSQuality.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/TemporalUpscaler_Inputs.h"
#include "unitysdk/UnityEngine/Rendering/Universal/TemporalUpscaler_Params.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Shader; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class DLSSPass; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace miHoYo::HYG { template <typename T> class SoftReference_1; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSUPSCALER_CALCULATEJITTERMATRIX_OFFSET UNITYSDK_OFFSET(0x14EE9DE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSUPSCALER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14EE9AF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSUPSCALER_ENSURECONVERTEDMV_OFFSET UNITYSDK_OFFSET(0x14EE9C20)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSUPSCALER_ENSUREMATERIAL_OFFSET UNITYSDK_OFFSET(0x14EE9E20)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSUPSCALER_EVALUATE_OFFSET UNITYSDK_OFFSET(0x14EE95A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSUPSCALER_GETFALLBACKRENDERSCALE_OFFSET UNITYSDK_OFFSET(0x14EE9AD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSUPSCALER_GETOPTIMALRENDERSCALE_OFFSET UNITYSDK_OFFSET(0x14EEA3F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSUPSCALER_GET_CONTEXTMANAGER_OFFSET UNITYSDK_OFFSET(0x14EEA250)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSUPSCALER_GET_MODE_OFFSET UNITYSDK_OFFSET(0x14EEA530)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSUPSCALER_GET_NAME_OFFSET UNITYSDK_OFFSET(0x14EE9C10)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSUPSCALER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14EE9E90)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSUPSCALER_ISSUPPORTED_OFFSET UNITYSDK_OFFSET(0x14EEA4A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSUPSCALER_ONADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14EEA1D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSUPSCALER_PREPAREFRAMERESOURCES_OFFSET UNITYSDK_OFFSET(0x14EEA290)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSUPSCALER_RELEASECONVERTEDMV_OFFSET UNITYSDK_OFFSET(0x14EE9B50)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSUPSCALER_RELEASEIDLERESOURCES_OFFSET UNITYSDK_OFFSET(0x14EEA490)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSUPSCALER_TODLSSQUALITY_OFFSET UNITYSDK_OFFSET(0x14EE9590)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSUPSCALER__CTOR_OFFSET UNITYSDK_OFFSET(0x14EE9C00)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DLSSUpscaler_TypeDefinitionIndex = 48340;

	class DLSSUpscaler : public ::UnityEngine::Rendering::Universal::TemporalUpscaler
	{
	public:
		::UnityEngine::RenderTexture* m_ConvertedMV; // 0x18
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* m_MVConvertShaderRef; // 0x20
		::UnityEngine::Rendering::RTHandle* m_ConvertedMVHandle; // 0x28
		::UnityEngine::Material* m_MVConvertMaterial; // 0x30
		::UnityEngine::Rendering::Universal::DLSSPass* m_DLSSPass; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSUPSCALER__CTOR_OFFSET))(this);
		}

		static ::UnityEngine::DLSSQuality ToDLSSQuality(::UnityEngine::Rendering::Universal::TemporalUpscaleQuality F489F8CE4C4D1749)
		{
			return ((::UnityEngine::DLSSQuality(*)(::UnityEngine::Rendering::Universal::TemporalUpscaleQuality))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSUPSCALER_TODLSSQUALITY_OFFSET))(F489F8CE4C4D1749);
		}

		::System::Boolean Evaluate(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::TemporalUpscaler_Inputs& EF980E50F8CC0871, ::UnityEngine::Texture* F846B53F2831829D, ::UnityEngine::Rendering::Universal::TemporalUpscaler_Params& ADEAA7EFA6EC9F9F)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::TemporalUpscaler_Inputs&, ::UnityEngine::Texture*, ::UnityEngine::Rendering::Universal::TemporalUpscaler_Params&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSUPSCALER_EVALUATE_OFFSET))(this, BA7C6ED53DB25D8F, EF980E50F8CC0871, F846B53F2831829D, ADEAA7EFA6EC9F9F);
		}

		static ::System::Single GetFallbackRenderScale(::UnityEngine::Rendering::Universal::TemporalUpscaleQuality F489F8CE4C4D1749)
		{
			return ((::System::Single(*)(::UnityEngine::Rendering::Universal::TemporalUpscaleQuality))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSUPSCALER_GETFALLBACKRENDERSCALE_OFFSET))(F489F8CE4C4D1749);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSUPSCALER_DISPOSE_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSUPSCALER_GET_NAME_OFFSET))(this);
		}

		::System::Void EnsureConvertedMV(::System::Int32 FA30CB9475971A48, ::System::Int32 A9F7604FD12BE911)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSUPSCALER_ENSURECONVERTEDMV_OFFSET))(this, FA30CB9475971A48, A9F7604FD12BE911);
		}

		::UnityEngine::Matrix4x4 CalculateJitterMatrix(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::UnityEngine::Matrix4x4(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSUPSCALER_CALCULATEJITTERMATRIX_OFFSET))(this, F8200853BC1864A9);
		}

		::System::Void EnsureMaterial()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSUPSCALER_ENSUREMATERIAL_OFFSET))(this);
		}

		::System::Boolean Initialize(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSUPSCALER_INITIALIZE_OFFSET))(this, B139C40FA156547E);
		}

		::System::Void OnAddRenderPasses(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSUPSCALER_ONADDRENDERPASSES_OFFSET))(this, F8200853BC1864A9);
		}

		::System::Boolean PrepareFrameResources(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::System::Int32 E87954D228C10D0C, ::System::Int32 EF6DBC0DCC5D763D, ::System::Int32 E0E979CCD7B11AB8, ::System::Int32 FFC1F847FA543E41)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraData&, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSUPSCALER_PREPAREFRAMERESOURCES_OFFSET))(this, F8200853BC1864A9, E87954D228C10D0C, EF6DBC0DCC5D763D, E0E979CCD7B11AB8, FFC1F847FA543E41);
		}

		::System::Single GetOptimalRenderScale(::System::Int32 E0E979CCD7B11AB8, ::System::Int32 FFC1F847FA543E41, ::UnityEngine::Rendering::Universal::TemporalUpscaleQuality F489F8CE4C4D1749)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::Universal::TemporalUpscaleQuality))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSUPSCALER_GETOPTIMALRENDERSCALE_OFFSET))(this, E0E979CCD7B11AB8, FFC1F847FA543E41, F489F8CE4C4D1749);
		}

		::System::Void ReleaseConvertedMV()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSUPSCALER_RELEASECONVERTEDMV_OFFSET))(this);
		}

		::System::Void ReleaseIdleResources()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSUPSCALER_RELEASEIDLERESOURCES_OFFSET))(this);
		}

		::System::Boolean IsSupported()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSUPSCALER_ISSUPPORTED_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::DLSSPass* get_contextManager()
		{
			return ((::UnityEngine::Rendering::Universal::DLSSPass*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSUPSCALER_GET_CONTEXTMANAGER_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::AntialiasingMode get_mode()
		{
			return ((::UnityEngine::Rendering::Universal::AntialiasingMode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSUPSCALER_GET_MODE_OFFSET))(this);
		}
	};
}
