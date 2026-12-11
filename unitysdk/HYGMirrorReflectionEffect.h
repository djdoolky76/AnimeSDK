#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/Unity/Mathematics/float4x4.h"
#include "unitysdk/UnityEngine/Bounds.h"

class HYGMirrorProxy;
class HYGMirrorReflectant;
class HYGMirrorReflectantPool;
class HYGMirrorReflectionEffect_B816D9C17A5C90D4;
class HYGMirrorReflectionEffect_EC786873859691D4;
namespace UnityEngine { class Camera; }
namespace UnityEngine { class RenderTexture; }

#define HYGMIRRORREFLECTIONEFFECT_ADJUSTPROJECTIONTOSCREENPORTION_OFFSET UNITYSDK_OFFSET(0xCA15DB0)
#define HYGMIRRORREFLECTIONEFFECT_CAMERALOOKAT_OFFSET UNITYSDK_OFFSET(0xCA15470)
#define HYGMIRRORREFLECTIONEFFECT_COMPUTEREFLECTIONDATAFOR_OFFSET UNITYSDK_OFFSET(0xCA141E0)
#define HYGMIRRORREFLECTIONEFFECT_DIRTOIMPOSTERFACEID_OFFSET UNITYSDK_OFFSET(0xCA13E80)
#define HYGMIRRORREFLECTIONEFFECT_FITCAMERASIZEANDNEARFARPLANESTOBOUNDINGBOX_OFFSET UNITYSDK_OFFSET(0xCA15800)
#define HYGMIRRORREFLECTIONEFFECT_GETREFLECTANTIMPOSTERFACEID_OFFSET UNITYSDK_OFFSET(0xCA13D30)
#define HYGMIRRORREFLECTIONEFFECT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xCA16590)
#define HYGMIRRORREFLECTIONEFFECT_READYFORRENDER_OFFSET UNITYSDK_OFFSET(0xCA13BA0)
#define HYGMIRRORREFLECTIONEFFECT_RELEASERENDERTEXTURES_OFFSET UNITYSDK_OFFSET(0xCA13FB0)
#define HYGMIRRORREFLECTIONEFFECT_SHOULDFADEOUTINMIRROR_OFFSET UNITYSDK_OFFSET(0xCA14080)
#define HYGMIRRORREFLECTIONEFFECT_START_OFFSET UNITYSDK_OFFSET(0xCA15FD0)
#define HYGMIRRORREFLECTIONEFFECT_TRYFINDMAINCAMERA_OFFSET UNITYSDK_OFFSET(0xCA16480)
#define HYGMIRRORREFLECTIONEFFECT_TRYFINDORGETREFLECTANTCOUNTER_OFFSET UNITYSDK_OFFSET(0xCA16260)
#define HYGMIRRORREFLECTIONEFFECT_UPDATE_OFFSET UNITYSDK_OFFSET(0xCA16630)
#define HYGMIRRORREFLECTIONEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0xCA13D10)

inline static constexpr unsigned int HYGMirrorReflectionEffect_TypeDefinitionIndex = 15240;

class HYGMirrorReflectionEffect : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Camera* _mainCam; // 0x20
	::HYGMirrorReflectantPool* rflcttPool; // 0x28
	::System::Boolean _externalResourcesReady; // 0x30
	::System::Byte _padding0[0x7];
	::UnityEngine::RenderTexture* rtImposter; // 0x38
	::UnityEngine::RenderTexture* rtImposterDepth; // 0x40
	::System::Int32 solveIter; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTIONEFFECT__CTOR_OFFSET))(this);
	}

	::System::Boolean ReadyForRender()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTIONEFFECT_READYFORRENDER_OFFSET))(this);
	}

	static ::System::Int32 GetReflectantImposterFaceID(::Unity::Mathematics::float3 F97B446DB297A360, ::Unity::Mathematics::float3 EAC9E9F49537D6C7)
	{
		return ((::System::Int32(*)(::Unity::Mathematics::float3, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTIONEFFECT_GETREFLECTANTIMPOSTERFACEID_OFFSET))(F97B446DB297A360, EAC9E9F49537D6C7);
	}

	::System::Void ReleaseRenderTextures()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTIONEFFECT_RELEASERENDERTEXTURES_OFFSET))(this);
	}

	static ::System::Int32 DirToImposterFaceID(::Unity::Mathematics::float3 BCE7ABB9696C7107)
	{
		return ((::System::Int32(*)(::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTIONEFFECT_DIRTOIMPOSTERFACEID_OFFSET))(BCE7ABB9696C7107);
	}

	static ::System::Boolean ShouldFadeOutInMirror(::HYGMirrorReflectant* F0C774ED154CEC29, ::HYGMirrorProxy* E7D801E999B1090A)
	{
		return ((::System::Boolean(*)(::HYGMirrorReflectant*, ::HYGMirrorProxy*))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTIONEFFECT_SHOULDFADEOUTINMIRROR_OFFSET))(F0C774ED154CEC29, E7D801E999B1090A);
	}

	::HYGMirrorReflectionEffect_EC786873859691D4* ComputeReflectionDataFor(::HYGMirrorReflectant* F0C774ED154CEC29, ::HYGMirrorProxy* E7D801E999B1090A)
	{
		return ((::HYGMirrorReflectionEffect_EC786873859691D4*(*)(::PVOID, ::HYGMirrorReflectant*, ::HYGMirrorProxy*))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTIONEFFECT_COMPUTEREFLECTIONDATAFOR_OFFSET))(this, F0C774ED154CEC29, E7D801E999B1090A);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTIONEFFECT_START_OFFSET))(this);
	}

	::System::Boolean TryFindOrGetReflectantCounter()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTIONEFFECT_TRYFINDORGETREFLECTANTCOUNTER_OFFSET))(this);
	}

	::Unity::Mathematics::float4x4 AdjustProjectionToScreenPortion(::System::Int32 E43F0E85DED273E2, ::System::Int32 EB7500EF9ABB9349, ::System::Boolean FC693AB5668AB9DF, ::Unity::Mathematics::float4x4 AB75A1ECF0D28F42)
	{
		return ((::Unity::Mathematics::float4x4(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean, ::Unity::Mathematics::float4x4))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTIONEFFECT_ADJUSTPROJECTIONTOSCREENPORTION_OFFSET))(this, E43F0E85DED273E2, EB7500EF9ABB9349, FC693AB5668AB9DF, AB75A1ECF0D28F42);
	}

	::System::Void FitCameraSizeAndNearFarPlanesToBoundingBox(::HYGMirrorReflectionEffect_B816D9C17A5C90D4* A3F7C0BBBE2FBDC0, ::Unity::Mathematics::float4x4 F47FBDA9029DA7EF, ::UnityEngine::Bounds A8ED4D0DFAAA0FDA)
	{
		return ((::System::Void(*)(::PVOID, ::HYGMirrorReflectionEffect_B816D9C17A5C90D4*, ::Unity::Mathematics::float4x4, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTIONEFFECT_FITCAMERASIZEANDNEARFARPLANESTOBOUNDINGBOX_OFFSET))(this, A3F7C0BBBE2FBDC0, F47FBDA9029DA7EF, A8ED4D0DFAAA0FDA);
	}

	::System::Boolean TryFindMainCamera()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTIONEFFECT_TRYFINDMAINCAMERA_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTIONEFFECT_ONDESTROY_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTIONEFFECT_UPDATE_OFFSET))(this);
	}

	static ::System::Void CameraLookAt(::Unity::Mathematics::float3 AF8AAC4040DB4655, ::Unity::Mathematics::float3 AD350A806B5AB986, ::Unity::Mathematics::float4x4& AB548120A9A144B1, ::Unity::Mathematics::float4x4& BD07D85B7CE959DF)
	{
		return ((::System::Void(*)(::Unity::Mathematics::float3, ::Unity::Mathematics::float3, ::Unity::Mathematics::float4x4&, ::Unity::Mathematics::float4x4&))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTIONEFFECT_CAMERALOOKAT_OFFSET))(AF8AAC4040DB4655, AD350A806B5AB986, AB548120A9A144B1, BD07D85B7CE959DF);
	}
};
