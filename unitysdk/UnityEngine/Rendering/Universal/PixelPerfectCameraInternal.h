#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace UnityEngine::Experimental::Rendering::Universal { class PixelPerfectCamera; }
namespace UnityEngine::Rendering::Universal { class IPixelPerfectCamera; }

#define UNITYENGINE_RENDERING_UNIVERSAL_PIXELPERFECTCAMERAINTERNAL_CALCULATECAMERAPROPERTIES_OFFSET UNITYSDK_OFFSET(0x14D3DA50)
#define UNITYENGINE_RENDERING_UNIVERSAL_PIXELPERFECTCAMERAINTERNAL_CALCULATEFINALBLITPIXELRECT_OFFSET UNITYSDK_OFFSET(0x14D3E130)
#define UNITYENGINE_RENDERING_UNIVERSAL_PIXELPERFECTCAMERAINTERNAL_CORRECTCINEMACHINEORTHOSIZE_OFFSET UNITYSDK_OFFSET(0x14D3E9B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_PIXELPERFECTCAMERAINTERNAL_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x14D40CF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_PIXELPERFECTCAMERAINTERNAL_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x14D40C80)
#define UNITYENGINE_RENDERING_UNIVERSAL_PIXELPERFECTCAMERAINTERNAL__CTOR_OFFSET UNITYSDK_OFFSET(0x14D3E5F0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PixelPerfectCameraInternal_TypeDefinitionIndex = 47317;

	class PixelPerfectCameraInternal : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::IPixelPerfectCamera* m_Component; // 0x10
		::UnityEngine::Experimental::Rendering::Universal::PixelPerfectCamera* m_SerializableComponent; // 0x18
		::System::Single originalOrthoSize; // 0x20
		::System::Boolean hasPostProcessLayer; // 0x24
		::System::Boolean cropFrameXAndY; // 0x25
		::System::Boolean cropFrameXOrY; // 0x26
		::System::Boolean useStretchFill; // 0x27
		::System::Int32 zoom; // 0x28
		::System::Boolean useOffscreenRT; // 0x2C
		::System::Byte _padding0[0x3];
		::System::Int32 offscreenRTWidth; // 0x30
		::System::Int32 offscreenRTHeight; // 0x34
		::UnityEngine::Rect pixelRect; // 0x38
		::System::Single orthoSize; // 0x48
		::System::Single unitsPerPixel; // 0x4C
		::System::Int32 cinemachineVCamZoom; // 0x50
		::System::Boolean requiresUpscaling; // 0x54

		::System::Void _ctor(::UnityEngine::Rendering::Universal::IPixelPerfectCamera* E840D415314A6831)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::IPixelPerfectCamera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PIXELPERFECTCAMERAINTERNAL__CTOR_OFFSET))(this, E840D415314A6831);
		}

		::System::Single CorrectCinemachineOrthoSize(::System::Single B9F10A18BB18312E)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PIXELPERFECTCAMERAINTERNAL_CORRECTCINEMACHINEORTHOSIZE_OFFSET))(this, B9F10A18BB18312E);
		}

		::System::Void CalculateCameraProperties(::System::Int32 FF606A7B2EE028AF, ::System::Int32 AB0340DCD247E835)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PIXELPERFECTCAMERAINTERNAL_CALCULATECAMERAPROPERTIES_OFFSET))(this, FF606A7B2EE028AF, AB0340DCD247E835);
		}

		::System::Void OnBeforeSerialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PIXELPERFECTCAMERAINTERNAL_ONBEFORESERIALIZE_OFFSET))(this);
		}

		::UnityEngine::Rect CalculateFinalBlitPixelRect(::System::Int32 FF606A7B2EE028AF, ::System::Int32 AB0340DCD247E835)
		{
			return ((::UnityEngine::Rect(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PIXELPERFECTCAMERAINTERNAL_CALCULATEFINALBLITPIXELRECT_OFFSET))(this, FF606A7B2EE028AF, AB0340DCD247E835);
		}

		::System::Void OnAfterDeserialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PIXELPERFECTCAMERAINTERNAL_ONAFTERDESERIALIZE_OFFSET))(this);
		}
	};
}
