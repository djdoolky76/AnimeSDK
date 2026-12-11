#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Rendering/GlobalKeyword.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/SkyRenderer_B124140877E01F8C.h"
#include "unitysdk/SkyRenderer_B370066B4010F86F.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphBuilder.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Color.h"

class SkyOctaPass;
class SkyPassSettings;
class SkyRenderer_EC47DB7F977A2066;
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class ReflectionProbe; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define SKYRENDERER_BINDSKYOCTACOMPUTEPARAMS_OFFSET UNITYSDK_OFFSET(0x14E34C50)
#define SKYRENDERER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14E34950)
#define SKYRENDERER_ENQUEUECOMPANIONPASSES_OFFSET UNITYSDK_OFFSET(0x14E39A60)
#define SKYRENDERER_FRAMECLEANUP_OFFSET UNITYSDK_OFFSET(0x14E38230)
#define SKYRENDERER_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14E39CF0)
#define SKYRENDERER_GET_SKYDISCVERTEXCOUNT_OFFSET UNITYSDK_OFFSET(0x14E34FF0)
#define SKYRENDERER_GET_USEFRAMERESOURCES_OFFSET UNITYSDK_OFFSET(0x14E34940)
#define SKYRENDERER_GET_USEOCTAPATH_OFFSET UNITYSDK_OFFSET(0x14E37C80)
#define SKYRENDERER_GET_USESSTARSORSTARMASK_OFFSET UNITYSDK_OFFSET(0x14E34840)
#define SKYRENDERER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14E3A6A0)
#define SKYRENDERER_ISFOGACTIVE_OFFSET UNITYSDK_OFFSET(0x14E38540)
#define SKYRENDERER_ISSKYDRAWACTIVE_OFFSET UNITYSDK_OFFSET(0x14E39A40)
#define SKYRENDERER_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14E3AD50)
#define SKYRENDERER_RENDER_OFFSET UNITYSDK_OFFSET(0x14E385F0)
#define SKYRENDERER_SETFOGGLOBALS_OFFSET UNITYSDK_OFFSET(0x14E33C30)
#define SKYRENDERER_SETSKYCOMPUTETEXTURES_OFFSET UNITYSDK_OFFSET(0x14E3AC20)
#define SKYRENDERER_SETSKYGLOBALS_OFFSET UNITYSDK_OFFSET(0x14E35000)
#define SKYRENDERER_SETSKYREFLECTIONCOMPUTEPARAMS_OFFSET UNITYSDK_OFFSET(0x14E3A310)
#define SKYRENDERER_SETUP_OFFSET UNITYSDK_OFFSET(0x14E39D00)
#define SKYRENDERER_SPHERELANDDIRDISTORT_OFFSET UNITYSDK_OFFSET(0x14E382B0)
#define SKYRENDERER_UPDATESKYCOLORRAMP_OFFSET UNITYSDK_OFFSET(0x14E37FC0)
#define SKYRENDERER_UPDATESTARCOLORRAMP_OFFSET UNITYSDK_OFFSET(0x14E3A950)
#define SKYRENDERER__BINDSKYOCTACOMPUTEPARAMS_G__BINDFLOAT_167_0_OFFSET UNITYSDK_OFFSET(0x14E34EA0)
#define SKYRENDERER__BINDSKYOCTACOMPUTEPARAMS_G__BINDINT_167_1_OFFSET UNITYSDK_OFFSET(0x14E38500)
#define SKYRENDERER__BINDSKYOCTACOMPUTEPARAMS_G__BINDVEC_167_2_OFFSET UNITYSDK_OFFSET(0x14E34BE0)
#define SKYRENDERER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E3CA40)
#define SKYRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x14E34EE0)
#define SKYRENDERER__SETSKYGLOBALS_G__SETCOLOR_165_2_OFFSET UNITYSDK_OFFSET(0x14E37E60)
#define SKYRENDERER__SETSKYGLOBALS_G__SETFLOAT_165_0_OFFSET UNITYSDK_OFFSET(0x14E37DB0)
#define SKYRENDERER__SETSKYGLOBALS_G__SETINT_165_1_OFFSET UNITYSDK_OFFSET(0x14E37D00)
#define SKYRENDERER__SETSKYGLOBALS_G__SETVEC_165_3_OFFSET UNITYSDK_OFFSET(0x14E37F10)

inline static constexpr unsigned int SkyRenderer_TypeDefinitionIndex = 47949;

class SkyRenderer
{
public:
	static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_s_SphereLandFogOff()
	{
		return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x9D48, 2);
	}
	static ::Il2CppArray<::UnityEngine::Vector4>** StaticGet__uvs()
	{
		return (::Il2CppArray<::UnityEngine::Vector4>**)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x9D58, 2);
	}
	static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_s_SphereLandFogOn()
	{
		return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x9D60, 2);
	}
	static ::SkyRenderer_EC47DB7F977A2066** StaticGet_GetSphereLandData()
	{
		return (::SkyRenderer_EC47DB7F977A2066**)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x9D70, 2);
	}
	static ::System::Int32* StaticGet__RenderSettingGroundColor()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x70A4, 1);
	}
	static ::System::Int32* StaticGet__SkyOctaRP_TopColor()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x70A8, 1);
	}
	static ::System::Int32* StaticGet__SunHaloRangeFalloff_RP()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x70AC, 1);
	}
	static ::System::Int32* StaticGet__StarsFlicker()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x70B0, 1);
	}
	static ::System::Int32* StaticGet__HYGApproxFogParams4()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x70B4, 1);
	}
	static ::System::Int32* StaticGet__HYGApproxFogParams2()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x70B8, 1);
	}
	static ::System::Int32* StaticGet__SkyOctaRP_BottomHeightPower()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x70BC, 1);
	}
	static ::System::Int32* StaticGet__SkyHaloHeight()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x70C0, 1);
	}
	static ::System::Int32* StaticGet__SkyOctaOn()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x70C4, 1);
	}
	static ::System::Int32* StaticGet__SkyboxColorRampOn()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x70C8, 1);
	}
	static ::System::Int32* StaticGet__MoonDiscSize()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x70CC, 1);
	}
	static ::System::Int32* StaticGet__SunHalo_RP()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x70D0, 1);
	}
	static ::System::Int32* StaticGet__ClampedMainLightDirection()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x70D4, 1);
	}
	static ::System::Int32* StaticGet__FogColor0()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x70D8, 1);
	}
	static ::System::Int32* StaticGet__HeightFogColor()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x70DC, 1);
	}
	static ::System::Int32* StaticGet__FogParams3()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x70E0, 1);
	}
	static ::System::Int32* StaticGet__SecondLightDirAs()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x70E4, 1);
	}
	static ::System::Int32* StaticGet__HYGApproxFogParams5()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x70E8, 1);
	}
	static ::System::Int32* StaticGet__SkyboxStarsOn()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x70EC, 1);
	}
	static ::System::Int32* StaticGet__SphereLandOn()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x70F0, 1);
	}
	static ::System::Int32* StaticGet__ForceRenderHDRISun()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x70F4, 1);
	}
	static ::System::Int32* StaticGet__SphereLandRadius()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x70F8, 1);
	}
	static ::System::Int32* StaticGet__SkyHaloHeightMainLight2()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x70FC, 1);
	}
	static ::System::Int32* StaticGet__MoonTexture()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7100, 1);
	}
	static ::System::Int32* StaticGet__SunDiscSize()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7104, 1);
	}
	static ::System::Int32* StaticGet__HYGApproxFogParams6()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7108, 1);
	}
	static ::System::Int32* StaticGet__FogColor1()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x710C, 1);
	}
	static ::System::Int32* StaticGet__FogCenterIsCameraTarget()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7110, 1);
	}
	static ::System::Int32* StaticGet__SkyboxLongExposureOn()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7114, 1);
	}
	static ::System::Int32* StaticGet__SunGlareRange1()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7118, 1);
	}
	static ::System::Int32* StaticGet__SkyOctaRP_SunHaloRange()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x711C, 1);
	}
	static ::System::Int32* StaticGet__SunHaloRange_RP()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7120, 1);
	}
	static ::System::Int32* StaticGet__ES_PreExposure()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7124, 1);
	}
	static ::System::Int32* StaticGet__HDRISunDiscSize()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7128, 1);
	}
	static ::System::Int32* StaticGet__StarRotations()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x712C, 1);
	}
	static ::System::Int32* StaticGet__SunHaloSize()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7130, 1);
	}
	static ::System::Int32* StaticGet__FogDistance1()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7134, 1);
	}
	static ::System::Int32* StaticGet__FogParams()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7138, 1);
	}
	static ::System::Int32* StaticGet__FrontAndBackBlendFactor()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x713C, 1);
	}
	static ::System::Int32* StaticGet__SkyHaloColor2()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7140, 1);
	}
	static ::System::Int32* StaticGet__RenderSettingEquatorColor()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7144, 1);
	}
	static ::System::Int32* StaticGet__HDRISunColor()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7148, 1);
	}
	static ::System::Int32* StaticGet__FogDistance0()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x714C, 1);
	}
	static ::System::Int32* StaticGet__TopBackColor()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7150, 1);
	}
	static ::System::Int32* StaticGet__MoonHaloColor()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7154, 1);
	}
	static ::System::Int32* StaticGet__StarMaskTexture()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7158, 1);
	}
	static ::System::Int32* StaticGet__SunHaloColor()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x715C, 1);
	}
	static ::System::Int32* StaticGet__SkyboxFogIntensity()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7160, 1);
	}
	static ::System::Int32* StaticGet__SunEdgeSmooth()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7164, 1);
	}
	static ::System::Int32* StaticGet__SunDiscColor()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7168, 1);
	}
	static ::System::Int32* StaticGet__SkyOctaRP_SunHalo()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x716C, 1);
	}
	static ::System::Int32* StaticGet__StarsSize()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7170, 1);
	}
	static ::System::Int32* StaticGet__BottomHeightPower()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7174, 1);
	}
	static ::System::Int32* StaticGet__WorldSpaceCameraPos()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7178, 1);
	}
	static ::System::Int32* StaticGet__SphereLandDistortedLightDir()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x717C, 1);
	}
	static ::System::Int32* StaticGet__SkyOctaCameraPos()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7180, 1);
	}
	static ::System::Int32* StaticGet__TargetSize()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7184, 1);
	}
	static ::System::Int32* StaticGet__MoonTextureOn()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7188, 1);
	}
	static ::System::Int32* StaticGet__BottomColorHeight()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x718C, 1);
	}
	static ::System::Int32* StaticGet__SunGlareColor()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7190, 1);
	}
	static ::System::Int32* StaticGet__SkyOctaRP_SunHaloRangeFalloff()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7194, 1);
	}
	static ::System::Int32* StaticGet__StarsColorRamp()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7198, 1);
	}
	static ::System::Int32* StaticGet__FogColor2()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x719C, 1);
	}
	static ::System::Int32* StaticGet__CurTimeOfDay24()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x71A0, 1);
	}
	static ::System::Int32* StaticGet__SkyHaloHeightPower()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x71A4, 1);
	}
	static ::System::Int32* StaticGet__SkyOctaSize()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x71A8, 1);
	}
	static ::System::Int32* StaticGet__HYGApproxFogParams1()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x71AC, 1);
	}
	static ::System::Int32* StaticGet__MoonHaloSize()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x71B0, 1);
	}
	static ::System::Int32* StaticGet__RenderSettingSkyColor()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x71B4, 1);
	}
	static ::System::Int32* StaticGet__FrustumCorners()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x71B8, 1);
	}
	static ::System::Int32* StaticGet__SkyOctaTexture()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x71BC, 1);
	}
	static ::System::Int32* StaticGet__SunColor()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x71C0, 1);
	}
	static ::System::Int32* StaticGet__LuminanceLimit()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x71C4, 1);
	}
	static ::System::Int32* StaticGet__SkyboxColorRamp()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x71C8, 1);
	}
	static ::System::Int32* StaticGet__SkyboxStarMaskOn()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x71CC, 1);
	}
	static ::System::Int32* StaticGet__SkyHaloHeightPower2()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x71D0, 1);
	}
	static ::System::Int32* StaticGet__SkyOctaRP_BottomColor()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x71D4, 1);
	}
	static ::System::Int32* StaticGet__StarMaskIntensity()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x71D8, 1);
	}
	static ::System::Int32* StaticGet__FogHeightAttenuation()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x71DC, 1);
	}
	static ::System::Int32* StaticGet__StarsIntensity()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x71E0, 1);
	}
	static ::System::Int32* StaticGet__SkyOctaRP_BottomColorHeight()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x71E4, 1);
	}
	static ::System::Int32* StaticGet__SkyHaloColor3()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x71E8, 1);
	}
	static ::System::Int32* StaticGet__SkyHaloRangePowerMainLight()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x71EC, 1);
	}
	static ::System::Int32* StaticGet__SkyHaloColor()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x71F0, 1);
	}
	static ::System::Int32* StaticGet__MoonEdgeSmooth()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x71F4, 1);
	}
	static ::System::Int32* StaticGet__SunGlareRange2()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x71F8, 1);
	}
	static ::System::Int32* StaticGet__MoonDiscColor()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x71FC, 1);
	}
	static ::System::Int32* StaticGet__FogMinimap()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7200, 1);
	}
	static ::System::Int32* StaticGet__Source()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7204, 1);
	}
	static ::System::Int32* StaticGet__FogMinimapZ()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7208, 1);
	}
	static ::System::Int32* StaticGet__FogOn()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x720C, 1);
	}
	static ::System::Int32* StaticGet__FogDistance2()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7210, 1);
	}
	static ::System::Int32* StaticGet__BottomFrontColor()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7214, 1);
	}
	static ::System::Int32* StaticGet__HYGApproxFogUseSphereLand()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7218, 1);
	}
	static ::System::Int32* StaticGet__BottomBackColor()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x721C, 1);
	}
	static ::System::Int32* StaticGet__TopFrontColor()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7220, 1);
	}
	static ::System::Int32* StaticGet__SphereLandCenter()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7224, 1);
	}
	static ::System::Int32* StaticGet__StarsDensity()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7228, 1);
	}
	static ::System::Int32* StaticGet__HYGApproxFogParams3()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x722C, 1);
	}
	static ::System::Int32* StaticGet__ClampedSecondLightDirAs()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7230, 1);
	}
	static ::System::Int32* StaticGet__HYGApproxFogParams7()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7234, 1);
	}
	static ::System::Int32* StaticGet__FogInSpace()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x7238, 1);
	}
	static ::System::Int32* StaticGet__SkyHaloHeightMainLight()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkyRenderer_TypeDefinitionIndex)->GetStaticField(0x723C, 1);
	}
	// static const ::System::Int32 k_starLayers = 0x4; // 0x0
	// static const ::System::Int32 kSkyDiscGrid = 0x8; // 0x0
	::UnityEngine::Material* _fogMaterial; // 0x30
	::Il2CppArray<::UnityEngine::Matrix4x4>* _starMatrices; // 0x38
	::UnityEngine::Texture2D* _starColorRamp; // 0x40
	::UnityEngine::ComputeShader* skyOctaCompute; // 0x48
	::SkyOctaPass* _skyOctaPass; // 0x50
	::Il2CppArray<::UnityEngine::Quaternion>* _starRotations; // 0x58
	::UnityEngine::Material* _skyDiscsMaterial; // 0x60
	::UnityEngine::Rendering::RTHandle* skyOctaRT; // 0x68
	::UnityEngine::Texture2D* _skyColorRamp; // 0x70
	::Il2CppArray<::UnityEngine::Vector4>* _frustumCorners; // 0x78
	::SkyPassSettings* _passSettings; // 0x80
	::UnityEngine::ReflectionProbe* _renderingReflectionProbe; // 0x88
	::UnityEngine::Vector4 _mainLightColor; // 0x90
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle skyOctaImported; // 0xA0
	::UnityEngine::Vector3 octaCameraPos; // 0xA8
	::System::Boolean _isReflectionCamera; // 0xB4
	::System::Boolean _sphereLandEnabled; // 0xB5
	::System::Boolean _active; // 0xB6
	::System::Boolean _enableRPColorGrading; // 0xB7
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle _tempColor; // 0xB8
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle _cameraDepth; // 0xC0
	::UnityEngine::Experimental::Rendering::GraphicsFormat _cameraDepthFormat; // 0xC8
	::UnityEngine::Vector3 _prevLightDir; // 0xCC
	::UnityEngine::Vector4 _targetSize; // 0xD8
	::UnityEngine::Vector4 _fogParams3; // 0xE8
	::UnityEngine::Vector4 _sunColor; // 0xF8
	::UnityEngine::Vector4 _fogParams; // 0x108
	::UnityEngine::Vector3 _distortedLightDir; // 0x118
	::System::Int32 skyOctaKernel; // 0x124
	::UnityEngine::Vector4 _approxFogParams1; // 0x128
	::System::Single _camDistToFogCenter; // 0x138
	::UnityEngine::Vector3 octaMainLightDir; // 0x13C
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle _skyOctaTexture; // 0x148
	::System::Int32 skyOctaSize; // 0x150
	::UnityEngine::Vector3 _approxFogRcb; // 0x154

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYRENDERER__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SKYRENDERER__CCTOR_OFFSET))();
	}

	::System::Void SetFogGlobals(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + SKYRENDERER_SETFOGGLOBALS_OFFSET))(this, BA7C6ED53DB25D8F);
	}

	::System::Boolean get_usesStarsOrStarMask()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYRENDERER_GET_USESSTARSORSTARMASK_OFFSET))(this);
	}

	::System::Boolean get_useFrameResources()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYRENDERER_GET_USEFRAMERESOURCES_OFFSET))(this);
	}

	::System::Void Dispose(::System::Boolean F11C664A89D48698)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SKYRENDERER_DISPOSE_OFFSET))(this, F11C664A89D48698);
	}

	static ::System::Void _BindSkyOctaComputeParams_g__BindVec_167_2(::System::Int32 F91819856C862CCF, ::SkyRenderer_B124140877E01F8C& param_1)
	{
		return ((::System::Void(*)(::System::Int32, ::SkyRenderer_B124140877E01F8C&))((::PBYTE)hIl2Cpp + SKYRENDERER__BINDSKYOCTACOMPUTEPARAMS_G__BINDVEC_167_2_OFFSET))(F91819856C862CCF, param_1);
	}

	::System::Void BindSkyOctaComputeParams(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::ComputeShader* B9985E528343AEEE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::ComputeShader*))((::PBYTE)hIl2Cpp + SKYRENDERER_BINDSKYOCTACOMPUTEPARAMS_OFFSET))(this, BA7C6ED53DB25D8F, B9985E528343AEEE);
	}

	static ::System::Int32 get_SkyDiscVertexCount()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + SKYRENDERER_GET_SKYDISCVERTEXCOUNT_OFFSET))();
	}

	::System::Void SetSkyGlobals(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::ComputeShader* AFAB7DA9A6CCE15A)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::ComputeShader*))((::PBYTE)hIl2Cpp + SKYRENDERER_SETSKYGLOBALS_OFFSET))(this, BA7C6ED53DB25D8F, AFAB7DA9A6CCE15A);
	}

	::System::Boolean get_useOctaPath()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYRENDERER_GET_USEOCTAPATH_OFFSET))(this);
	}

	static ::System::Void _SetSkyGlobals_g__SetVec_165_3(::System::Int32 F91819856C862CCF, ::UnityEngine::Vector4 EA22924C70403BEB, ::SkyRenderer_B370066B4010F86F& param_2)
	{
		return ((::System::Void(*)(::System::Int32, ::UnityEngine::Vector4, ::SkyRenderer_B370066B4010F86F&))((::PBYTE)hIl2Cpp + SKYRENDERER__SETSKYGLOBALS_G__SETVEC_165_3_OFFSET))(F91819856C862CCF, EA22924C70403BEB, param_2);
	}

	::System::Void UpdateSkyColorRamp()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYRENDERER_UPDATESKYCOLORRAMP_OFFSET))(this);
	}

	::System::Void FrameCleanup(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + SKYRENDERER_FRAMECLEANUP_OFFSET))(this, BA7C6ED53DB25D8F);
	}

	::UnityEngine::Vector3 SphereLandDirDistort(::UnityEngine::Vector3 BCE7ABB9696C7107, ::System::Single E3C9B11A36D0BF22, ::UnityEngine::Vector3 EE49B70E977085EC, ::UnityEngine::Vector3 AE916325708EE644, ::System::Boolean F2616C8D217B2C97)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean))((::PBYTE)hIl2Cpp + SKYRENDERER_SPHERELANDDIRDISTORT_OFFSET))(this, BCE7ABB9696C7107, E3C9B11A36D0BF22, EE49B70E977085EC, AE916325708EE644, F2616C8D217B2C97);
	}

	static ::System::Void _SetSkyGlobals_g__SetColor_165_2(::System::Int32 F91819856C862CCF, ::UnityEngine::Color A9CF98C4ADA39894, ::SkyRenderer_B370066B4010F86F& param_2)
	{
		return ((::System::Void(*)(::System::Int32, ::UnityEngine::Color, ::SkyRenderer_B370066B4010F86F&))((::PBYTE)hIl2Cpp + SKYRENDERER__SETSKYGLOBALS_G__SETCOLOR_165_2_OFFSET))(F91819856C862CCF, A9CF98C4ADA39894, param_2);
	}

	static ::System::Void _BindSkyOctaComputeParams_g__BindInt_167_1(::System::Int32 F91819856C862CCF, ::SkyRenderer_B124140877E01F8C& param_1)
	{
		return ((::System::Void(*)(::System::Int32, ::SkyRenderer_B124140877E01F8C&))((::PBYTE)hIl2Cpp + SKYRENDERER__BINDSKYOCTACOMPUTEPARAMS_G__BINDINT_167_1_OFFSET))(F91819856C862CCF, param_1);
	}

	::System::Boolean IsFogActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYRENDERER_ISFOGACTIVE_OFFSET))(this);
	}

	::System::Boolean Render(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::RTHandle*& FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle*& A729875DF9D84702)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::Rendering::RTHandle*&))((::PBYTE)hIl2Cpp + SKYRENDERER_RENDER_OFFSET))(this, EFF8DE3240CAF48C, FF234AD3F764F6AB, A729875DF9D84702);
	}

	::System::Void EnqueueCompanionPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*))((::PBYTE)hIl2Cpp + SKYRENDERER_ENQUEUECOMPANIONPASSES_OFFSET))(this, B139C40FA156547E);
	}

	::System::Boolean get_isActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYRENDERER_GET_ISACTIVE_OFFSET))(this);
	}

	static ::System::Void _BindSkyOctaComputeParams_g__BindFloat_167_0(::System::Int32 F91819856C862CCF, ::SkyRenderer_B124140877E01F8C& param_1)
	{
		return ((::System::Void(*)(::System::Int32, ::SkyRenderer_B124140877E01F8C&))((::PBYTE)hIl2Cpp + SKYRENDERER__BINDSKYOCTACOMPUTEPARAMS_G__BINDFLOAT_167_0_OFFSET))(F91819856C862CCF, param_1);
	}

	::System::Void Setup(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + SKYRENDERER_SETUP_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214, AD7AA10367CB85EB);
	}

	::System::Boolean IsSkyDrawActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYRENDERER_ISSKYDRAWACTIVE_OFFSET))(this);
	}

	::System::Void SetSkyReflectionComputeParams(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::ComputeShader* B9985E528343AEEE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::ComputeShader*))((::PBYTE)hIl2Cpp + SKYRENDERER_SETSKYREFLECTIONCOMPUTEPARAMS_OFFSET))(this, BA7C6ED53DB25D8F, B9985E528343AEEE);
	}

	::System::Void Initialize(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + SKYRENDERER_INITIALIZE_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
	}

	::System::Void UpdateStarColorRamp()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYRENDERER_UPDATESTARCOLORRAMP_OFFSET))(this);
	}

	::System::Void SetSkyComputeTextures(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::ComputeShader* B9985E528343AEEE, ::System::Int32 A1A5AD07E9DB96D7)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::ComputeShader*, ::System::Int32))((::PBYTE)hIl2Cpp + SKYRENDERER_SETSKYCOMPUTETEXTURES_OFFSET))(this, BA7C6ED53DB25D8F, B9985E528343AEEE, A1A5AD07E9DB96D7);
	}

	::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder FFBFD5E0390522F2, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + SKYRENDERER_RECORDRENDERGRAPH_OFFSET))(this, FFBFD5E0390522F2, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
	}

	static ::System::Void _SetSkyGlobals_g__SetInt_165_1(::System::Int32 F91819856C862CCF, ::System::Int32 EA22924C70403BEB, ::SkyRenderer_B370066B4010F86F& param_2)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Int32, ::SkyRenderer_B370066B4010F86F&))((::PBYTE)hIl2Cpp + SKYRENDERER__SETSKYGLOBALS_G__SETINT_165_1_OFFSET))(F91819856C862CCF, EA22924C70403BEB, param_2);
	}

	static ::System::Void _SetSkyGlobals_g__SetFloat_165_0(::System::Int32 F91819856C862CCF, ::System::Single EA22924C70403BEB, ::SkyRenderer_B370066B4010F86F& param_2)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Single, ::SkyRenderer_B370066B4010F86F&))((::PBYTE)hIl2Cpp + SKYRENDERER__SETSKYGLOBALS_G__SETFLOAT_165_0_OFFSET))(F91819856C862CCF, EA22924C70403BEB, param_2);
	}
};
