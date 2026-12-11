#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Mathematics/float4.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/Unity/Mathematics/float4x4.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class Renderer; }

#define UIITEMLIGHTCAMERA_BINDLIGHTMATRICESTOSHADER_OFFSET UNITYSDK_OFFSET(0xCB04EB0)
#define UIITEMLIGHTCAMERA_BINDLIGHTPOSITIONTOSHADER_OFFSET UNITYSDK_OFFSET(0xCB056E0)
#define UIITEMLIGHTCAMERA_COMPUTELIGHTSPACEAABBFORMESHRENDERER_OFFSET UNITYSDK_OFFSET(0xCB044F0)
#define UIITEMLIGHTCAMERA_COMPUTELIGHTSPACEAABBFORVIEWFRUSTUM_OFFSET UNITYSDK_OFFSET(0xCB05790)
#define UIITEMLIGHTCAMERA_FITLIGHTVOLUMETOBOUNDINGBOX_OFFSET UNITYSDK_OFFSET(0xCB03C30)
#define UIITEMLIGHTCAMERA_GET__MATRIXWORLDTOLIGHT_OFFSET UNITYSDK_OFFSET(0xCB05660)
#define UIITEMLIGHTCAMERA_ONENABLE_OFFSET UNITYSDK_OFFSET(0xCB03A20)
#define UIITEMLIGHTCAMERA_TRANSFERAABB_OFFSET UNITYSDK_OFFSET(0xCB04690)
#define UIITEMLIGHTCAMERA__CTOR_OFFSET UNITYSDK_OFFSET(0xCB056C0)

inline static constexpr unsigned int UIItemLightCamera_TypeDefinitionIndex = 15376;

class UIItemLightCamera : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Camera* Cam; // 0x20
	::System::Int32 ShaderProp_WorldToLightSpace; // 0x28
	::UnityEngine::Matrix4x4 _matrixLightProjection; // 0x2C
	::System::Int32 ShaderProp_LightProjection; // 0x6C
	::System::Int32 ShaderProp_WorldToShadowMap; // 0x70
	::Unity::Mathematics::float4 _lightPosWS; // 0x74
	::System::Int32 ShaderProp_LightPosWS; // 0x84

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIITEMLIGHTCAMERA__CTOR_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIITEMLIGHTCAMERA_ONENABLE_OFFSET))(this);
	}

	::System::Void FitLightVolumeToBoundingBox(::UnityEngine::Renderer* B2192FC39F028D78, ::UnityEngine::Camera* F7F456AB5EFD2E6D)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UIITEMLIGHTCAMERA_FITLIGHTVOLUMETOBOUNDINGBOX_OFFSET))(this, B2192FC39F028D78, F7F456AB5EFD2E6D);
	}

	::System::Void BindLightMatricesToShader()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIITEMLIGHTCAMERA_BINDLIGHTMATRICESTOSHADER_OFFSET))(this);
	}

	::UnityEngine::Matrix4x4 get__matrixWorldToLight()
	{
		return ((::UnityEngine::Matrix4x4(*)(::PVOID))((::PBYTE)hIl2Cpp + UIITEMLIGHTCAMERA_GET__MATRIXWORLDTOLIGHT_OFFSET))(this);
	}

	static ::UnityEngine::Bounds TransferAABB(::UnityEngine::Bounds A2B77229F8C43CFE, ::Unity::Mathematics::float4x4 F423278122E2D6A7)
	{
		return ((::UnityEngine::Bounds(*)(::UnityEngine::Bounds, ::Unity::Mathematics::float4x4))((::PBYTE)hIl2Cpp + UIITEMLIGHTCAMERA_TRANSFERAABB_OFFSET))(A2B77229F8C43CFE, F423278122E2D6A7);
	}

	::UnityEngine::Bounds ComputeLightSpaceAABBForMeshRenderer(::UnityEngine::Renderer* B2192FC39F028D78)
	{
		return ((::UnityEngine::Bounds(*)(::PVOID, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + UIITEMLIGHTCAMERA_COMPUTELIGHTSPACEAABBFORMESHRENDERER_OFFSET))(this, B2192FC39F028D78);
	}

	::System::Void BindLightPositionToShader()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIITEMLIGHTCAMERA_BINDLIGHTPOSITIONTOSHADER_OFFSET))(this);
	}

	::UnityEngine::Bounds ComputeLightSpaceAABBForViewFrustum(::UnityEngine::Camera* F7A4E9FCD44D4680)
	{
		return ((::UnityEngine::Bounds(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UIITEMLIGHTCAMERA_COMPUTELIGHTSPACEAABBFORVIEWFRUSTUM_OFFSET))(this, F7A4E9FCD44D4680);
	}
};
