#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/AntialiasingMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/TemporalUpscaleQuality.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace System { class String; }
namespace UnityEngine::Rendering::Universal { class TemporalUpscaler; }

#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALING_CALCULATEJITTERMATRIX_OFFSET UNITYSDK_OFFSET(0x14E28D50)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALING_ENFORCERENDERSCALE_OFFSET UNITYSDK_OFFSET(0x14E1FFF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALING_FALLBACKTONATIVEAA_OFFSET UNITYSDK_OFFSET(0x14E1FD30)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALING_GET_CACHEDRENDERSCALE_OFFSET UNITYSDK_OFFSET(0x14E28CC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALING_GET_ISUPSCALINGREQUESTED_OFFSET UNITYSDK_OFFSET(0x14E288D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALING_GET_REQUESTEDMODE_OFFSET UNITYSDK_OFFSET(0x14E28F10)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALING_GET_REQUESTEDQUALITY_OFFSET UNITYSDK_OFFSET(0x14E28D10)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALING_ISUPSCALERMODE_OFFSET UNITYSDK_OFFSET(0x14E28E80)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALING_ISUPSCALINGREQUESTEDFOR_OFFSET UNITYSDK_OFFSET(0x14E1FBC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALING_SETQUALITY_OFFSET UNITYSDK_OFFSET(0x14E289F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALING_SET_CACHEDRENDERSCALE_OFFSET UNITYSDK_OFFSET(0x14E28C60)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALING_SET_REQUESTEDMODE_OFFSET UNITYSDK_OFFSET(0x14E28950)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALING_SET_REQUESTEDQUALITY_OFFSET UNITYSDK_OFFSET(0x14E289A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALING__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E28C40)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int TemporalUpscaling_TypeDefinitionIndex = 47911;

	class TemporalUpscaling : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::Universal::TemporalUpscaleQuality* StaticGet__requestedQuality_k__BackingField()
		{
			return (::UnityEngine::Rendering::Universal::TemporalUpscaleQuality*)Il2CppClass::FromTypeDefinitionIndex(TemporalUpscaling_TypeDefinitionIndex)->GetStaticField(0xB87C, 1);
		}
		static ::System::Single* StaticGet__cachedRenderScale_k__BackingField()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(TemporalUpscaling_TypeDefinitionIndex)->GetStaticField(0xB880, 1);
		}
		static ::UnityEngine::Rendering::Universal::AntialiasingMode* StaticGet__requestedMode_k__BackingField()
		{
			return (::UnityEngine::Rendering::Universal::AntialiasingMode*)Il2CppClass::FromTypeDefinitionIndex(TemporalUpscaling_TypeDefinitionIndex)->GetStaticField(0xB884, 1);
		}
		static ::System::Boolean* StaticGet_s_RenderScaleDirty()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(TemporalUpscaling_TypeDefinitionIndex)->GetStaticField(0xB888, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALING__CCTOR_OFFSET))();
		}

		static ::System::Void EnforceRenderScale(::UnityEngine::Rendering::Universal::TemporalUpscaler* B4CDD775656D8054, ::System::Int32 E0E979CCD7B11AB8, ::System::Int32 FFC1F847FA543E41)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::TemporalUpscaler*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALING_ENFORCERENDERSCALE_OFFSET))(B4CDD775656D8054, E0E979CCD7B11AB8, FFC1F847FA543E41);
		}

		static ::System::Boolean IsUpscalingRequestedFor(::UnityEngine::Rendering::Universal::AntialiasingMode AD0883B4E44D676B)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::AntialiasingMode))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALING_ISUPSCALINGREQUESTEDFOR_OFFSET))(AD0883B4E44D676B);
		}

		static ::System::Void set_requestedMode(::UnityEngine::Rendering::Universal::AntialiasingMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::AntialiasingMode))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALING_SET_REQUESTEDMODE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void set_requestedQuality(::UnityEngine::Rendering::Universal::TemporalUpscaleQuality E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::TemporalUpscaleQuality))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALING_SET_REQUESTEDQUALITY_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void SetQuality(::UnityEngine::Rendering::Universal::AntialiasingMode AD0883B4E44D676B, ::UnityEngine::Rendering::Universal::TemporalUpscaleQuality F489F8CE4C4D1749)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::AntialiasingMode, ::UnityEngine::Rendering::Universal::TemporalUpscaleQuality))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALING_SETQUALITY_OFFSET))(AD0883B4E44D676B, F489F8CE4C4D1749);
		}

		static ::System::Void set_cachedRenderScale(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALING_SET_CACHEDRENDERSCALE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void FallbackToNativeAA(::System::String* ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALING_FALLBACKTONATIVEAA_OFFSET))(ABF0A19B81CAB3C5);
		}

		static ::System::Single get_cachedRenderScale()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALING_GET_CACHEDRENDERSCALE_OFFSET))();
		}

		static ::System::Boolean get_IsUpscalingRequested()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALING_GET_ISUPSCALINGREQUESTED_OFFSET))();
		}

		static ::UnityEngine::Rendering::Universal::TemporalUpscaleQuality get_requestedQuality()
		{
			return ((::UnityEngine::Rendering::Universal::TemporalUpscaleQuality(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALING_GET_REQUESTEDQUALITY_OFFSET))();
		}

		static ::UnityEngine::Matrix4x4 CalculateJitterMatrix(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::UnityEngine::Matrix4x4(*)(::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALING_CALCULATEJITTERMATRIX_OFFSET))(F8200853BC1864A9);
		}

		static ::System::Boolean IsUpscalerMode(::UnityEngine::Rendering::Universal::AntialiasingMode AD0883B4E44D676B)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::AntialiasingMode))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALING_ISUPSCALERMODE_OFFSET))(AD0883B4E44D676B);
		}

		static ::UnityEngine::Rendering::Universal::AntialiasingMode get_requestedMode()
		{
			return ((::UnityEngine::Rendering::Universal::AntialiasingMode(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALING_GET_REQUESTEDMODE_OFFSET))();
		}
	};
}
