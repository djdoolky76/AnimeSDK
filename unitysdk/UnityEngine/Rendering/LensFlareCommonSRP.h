#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/GlobalKeyword.h"
#include "unitysdk/UnityEngine/Rendering/LensFlareCommonSRP___c__DisplayClass52_0.h"
#include "unitysdk/UnityEngine/Rendering/LensFlareCommonSRP___c__DisplayClass52_1.h"
#include "unitysdk/UnityEngine/Rendering/LensFlareCommonSRP___c__DisplayClass52_2.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Light; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class LensFlareComponentSRP; }
namespace UnityEngine::Rendering { class RTHandle; }

#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_ADDDATA_OFFSET UNITYSDK_OFFSET(0x14CEBAA0)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_CALCCROPEXTENTS_OFFSET UNITYSDK_OFFSET(0x14CEB310)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_CALCVIEWEXTENTS_OFFSET UNITYSDK_OFFSET(0x14CEB410)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_COMPUTEOCCLUSION_OFFSET UNITYSDK_OFFSET(0x14CF2AE0)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14CF2690)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_DOLENSFLAREDATADRIVENCOMMON_OFFSET UNITYSDK_OFFSET(0x14CEE4A0)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_DOPANINIPROJECTION_OFFSET UNITYSDK_OFFSET(0x14CEDDE0)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_ENSUREKEYWORDSINITIALIZED_OFFSET UNITYSDK_OFFSET(0x14CF2490)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_FASTACOSPOS_OFFSET UNITYSDK_OFFSET(0x14CED1D0)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_FASTACOS_OFFSET UNITYSDK_OFFSET(0x14CED110)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_GETFLAREDATA0_OFFSET UNITYSDK_OFFSET(0x14CEE220)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_GETLENSFLARELIGHTATTENUATION_OFFSET UNITYSDK_OFFSET(0x14CEBDD0)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_GETLENSFLARERAYOFFSET_OFFSET UNITYSDK_OFFSET(0x14CEDD80)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_GETNEXTAVAILABLEINDEX_OFFSET UNITYSDK_OFFSET(0x14CEBC10)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_GET_DATA_OFFSET UNITYSDK_OFFSET(0x14CED0E0)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x14CEB7F0)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14CED960)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_ISCLOUDLAYEROPACITYNEEDED_OFFSET UNITYSDK_OFFSET(0x14CEB4D0)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x14CEB960)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_ISOCCLUSIONRTCOMPATIBLE_OFFSET UNITYSDK_OFFSET(0x14CEDB90)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_PANINI_GENERIC_INV_OFFSET UNITYSDK_OFFSET(0x14CEE020)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_REMOVEDATA_OFFSET UNITYSDK_OFFSET(0x14CED390)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_SETOCCLUSIONPERMUTATION_OFFSET UNITYSDK_OFFSET(0x14CF2830)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_SHAPEATTENUATIONAREADISCLIGHT_OFFSET UNITYSDK_OFFSET(0x14CEBCF0)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_SHAPEATTENUATIONAREARECTANGLELIGHT_OFFSET UNITYSDK_OFFSET(0x14CF2A30)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_SHAPEATTENUATIONAREATUBELIGHT_OFFSET UNITYSDK_OFFSET(0x14CEC3F0)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_SHAPEATTENUATIONDIRLIGHT_OFFSET UNITYSDK_OFFSET(0x14CEBDA0)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_SHAPEATTENUATIONPOINTLIGHT_OFFSET UNITYSDK_OFFSET(0x14CEC310)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_SHAPEATTENUATIONSPOTBOXLIGHT_OFFSET UNITYSDK_OFFSET(0x14CEBA60)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_SHAPEATTENUATIONSPOTCONELIGHT_OFFSET UNITYSDK_OFFSET(0x14CEC320)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_SHAPEATTENUATIONSPOTPYRAMIDLIGHT_OFFSET UNITYSDK_OFFSET(0x14CEB9A0)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_SPHERELANDVIEWDISTORT_OFFSET UNITYSDK_OFFSET(0x14CF20A0)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_WORLDTOVIEWPORTDISTANCE_OFFSET UNITYSDK_OFFSET(0x14CECE80)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_WORLDTOVIEWPORTLOCAL_OFFSET UNITYSDK_OFFSET(0x14CED540)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_WORLDTOVIEWPORT_OFFSET UNITYSDK_OFFSET(0x14CED660)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP__CCTOR_OFFSET UNITYSDK_OFFSET(0x14CED240)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP__CTOR_OFFSET UNITYSDK_OFFSET(0x14CF2480)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP__DOLENSFLAREDATADRIVENCOMMON_G__COMPUTELOCALSIZE_52_0_OFFSET UNITYSDK_OFFSET(0x14CEE080)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP__DOLENSFLAREDATADRIVENCOMMON_G__RANDOMRANGE_52_1_OFFSET UNITYSDK_OFFSET(0x14CF2470)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP__SHAPEATTENUATIONAREATUBELIGHT_G__DIFFLINEINTEGRAL_38_2_OFFSET UNITYSDK_OFFSET(0x14CECB60)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP__SHAPEATTENUATIONAREATUBELIGHT_G__FPO_38_0_OFFSET UNITYSDK_OFFSET(0x14CEB470)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP__SHAPEATTENUATIONAREATUBELIGHT_G__FWT_38_1_OFFSET UNITYSDK_OFFSET(0x14CEDD60)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int LensFlareCommonSRP_TypeDefinitionIndex = 54461;

	class LensFlareCommonSRP : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet_m_Data()
		{
			return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(LensFlareCommonSRP_TypeDefinitionIndex)->GetStaticField(0x28818, 2);
		}
		static ::System::Object** StaticGet_m_Padlock()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LensFlareCommonSRP_TypeDefinitionIndex)->GetStaticField(0x28820, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_s_FlareHasOcclusion()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(LensFlareCommonSRP_TypeDefinitionIndex)->GetStaticField(0x28828, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_s_FlareOpenGL3OrOpenGLCore()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(LensFlareCommonSRP_TypeDefinitionIndex)->GetStaticField(0x28838, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_s_FlareVolumetricCloudOcclusion()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(LensFlareCommonSRP_TypeDefinitionIndex)->GetStaticField(0x28848, 2);
		}
		static ::UnityEngine::Rendering::RTHandle** StaticGet_occlusionRT()
		{
			return (::UnityEngine::Rendering::RTHandle**)Il2CppClass::FromTypeDefinitionIndex(LensFlareCommonSRP_TypeDefinitionIndex)->GetStaticField(0x28858, 2);
		}
		static ::UnityEngine::Rendering::LensFlareCommonSRP** StaticGet_m_Instance()
		{
			return (::UnityEngine::Rendering::LensFlareCommonSRP**)Il2CppClass::FromTypeDefinitionIndex(LensFlareCommonSRP_TypeDefinitionIndex)->GetStaticField(0x28860, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_s_FlareInverseSdf()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(LensFlareCommonSRP_TypeDefinitionIndex)->GetStaticField(0x28868, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_s_FlareCloudBackgroundOcclusion()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(LensFlareCommonSRP_TypeDefinitionIndex)->GetStaticField(0x28878, 2);
		}
		static ::System::Collections::Generic::List_1<::System::Int32>** StaticGet_m_AvailableIndicies()
		{
			return (::System::Collections::Generic::List_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LensFlareCommonSRP_TypeDefinitionIndex)->GetStaticField(0x28888, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_s_FlarePolygon()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(LensFlareCommonSRP_TypeDefinitionIndex)->GetStaticField(0x28890, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_s_FlareComputeOcclusion()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(LensFlareCommonSRP_TypeDefinitionIndex)->GetStaticField(0x288A0, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_s_FlareCircle()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(LensFlareCommonSRP_TypeDefinitionIndex)->GetStaticField(0x288B0, 2);
		}
		static ::System::Int32* StaticGet_frameIdx()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LensFlareCommonSRP_TypeDefinitionIndex)->GetStaticField(0xAD40, 1);
		}
		static ::System::Int32* StaticGet_maxLensFlareWithOcclusion()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LensFlareCommonSRP_TypeDefinitionIndex)->GetStaticField(0xAD44, 1);
		}
		static ::System::Int32* StaticGet_mergeNeeded()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LensFlareCommonSRP_TypeDefinitionIndex)->GetStaticField(0xAD48, 1);
		}
		static ::System::Boolean* StaticGet_s_KeywordsInitialized()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(LensFlareCommonSRP_TypeDefinitionIndex)->GetStaticField(0xAD4C, 1);
		}
		static ::System::Boolean* StaticGet_s_SupportsLensFlareTexFormat()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(LensFlareCommonSRP_TypeDefinitionIndex)->GetStaticField(0xAD4D, 1);
		}
		static ::System::Int32* StaticGet_maxLensFlareWithOcclusionTemporalSample()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LensFlareCommonSRP_TypeDefinitionIndex)->GetStaticField(0xAD50, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP__CTOR_OFFSET))(this);
		}

		static ::UnityEngine::Vector2 CalcCropExtents(::System::Single E5FC710C0A99A037, ::System::Single B57F64467E8507F8, ::System::Single A5397B0FEAB2CBC6, ::System::Single AA42009FA25CF70C)
		{
			return ((::UnityEngine::Vector2(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_CALCCROPEXTENTS_OFFSET))(E5FC710C0A99A037, B57F64467E8507F8, A5397B0FEAB2CBC6, AA42009FA25CF70C);
		}

		static ::System::Single _ShapeAttenuationAreaTubeLight_g__Fpo_38_0(::System::Single AA42009FA25CF70C, ::System::Single ADECC1808F931619)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP__SHAPEATTENUATIONAREATUBELIGHT_G__FPO_38_0_OFFSET))(AA42009FA25CF70C, ADECC1808F931619);
		}

		static ::System::Boolean IsCloudLayerOpacityNeeded(::UnityEngine::Camera* A28C0032EBE9726B)
		{
			return ((::System::Boolean(*)(::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_ISCLOUDLAYEROPACITYNEEDED_OFFSET))(A28C0032EBE9726B);
		}

		static ::System::Single ShapeAttenuationSpotPyramidLight(::UnityEngine::Vector3 F73FAE8127CAD413, ::UnityEngine::Vector3 ECF8721E39E490E9)
		{
			return ((::System::Single(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_SHAPEATTENUATIONSPOTPYRAMIDLIGHT_OFFSET))(F73FAE8127CAD413, ECF8721E39E490E9);
		}

		::System::Void AddData(::UnityEngine::Rendering::LensFlareComponentSRP* FC5831B543B58CA7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::LensFlareComponentSRP*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_ADDDATA_OFFSET))(this, FC5831B543B58CA7);
		}

		static ::System::Single ShapeAttenuationAreaDiscLight(::UnityEngine::Vector3 F73FAE8127CAD413, ::UnityEngine::Vector3 ECF8721E39E490E9)
		{
			return ((::System::Single(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_SHAPEATTENUATIONAREADISCLIGHT_OFFSET))(F73FAE8127CAD413, ECF8721E39E490E9);
		}

		static ::UnityEngine::Vector2 CalcViewExtents(::System::Single E5FC710C0A99A037, ::System::Single B57F64467E8507F8, ::System::Single A5397B0FEAB2CBC6)
		{
			return ((::UnityEngine::Vector2(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_CALCVIEWEXTENTS_OFFSET))(E5FC710C0A99A037, B57F64467E8507F8, A5397B0FEAB2CBC6);
		}

		static ::System::Single GetLensFlareLightAttenuation(::UnityEngine::Light* F81CF1912C7BCBF9, ::UnityEngine::Camera* A28C0032EBE9726B, ::UnityEngine::Vector3 ECF8721E39E490E9)
		{
			return ((::System::Single(*)(::UnityEngine::Light*, ::UnityEngine::Camera*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_GETLENSFLARELIGHTATTENUATION_OFFSET))(F81CF1912C7BCBF9, A28C0032EBE9726B, ECF8721E39E490E9);
		}

		static ::System::Single ShapeAttenuationAreaTubeLight(::UnityEngine::Vector3 E314C35A4F824975, ::UnityEngine::Vector3 AB3FC62000A6076A, ::System::Single A27A36123460DB5C, ::UnityEngine::Camera* A28C0032EBE9726B)
		{
			return ((::System::Single(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_SHAPEATTENUATIONAREATUBELIGHT_OFFSET))(E314C35A4F824975, AB3FC62000A6076A, A27A36123460DB5C, A28C0032EBE9726B);
		}

		static ::UnityEngine::Vector3 WorldToViewportDistance(::UnityEngine::Camera* A28C0032EBE9726B, ::UnityEngine::Vector3 A1640DCD40939F26)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Camera*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_WORLDTOVIEWPORTDISTANCE_OFFSET))(A28C0032EBE9726B, A1640DCD40939F26);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_Data()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_GET_DATA_OFFSET))(this);
		}

		static ::System::Single FastACos(::System::Single B634BCADECB41C76)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_FASTACOS_OFFSET))(B634BCADECB41C76);
		}

		::System::Void RemoveData(::UnityEngine::Rendering::LensFlareComponentSRP* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::LensFlareComponentSRP*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_REMOVEDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		static ::UnityEngine::Vector3 WorldToViewportLocal(::System::Boolean A89FAE49E75616D5, ::UnityEngine::Matrix4x4 BDF71FBBBE73EC70, ::UnityEngine::Vector3 A398B6BB52438D40, ::UnityEngine::Vector3 A1640DCD40939F26)
		{
			return ((::UnityEngine::Vector3(*)(::System::Boolean, ::UnityEngine::Matrix4x4, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_WORLDTOVIEWPORTLOCAL_OFFSET))(A89FAE49E75616D5, BDF71FBBBE73EC70, A398B6BB52438D40, A1640DCD40939F26);
		}

		static ::UnityEngine::Vector3 WorldToViewport(::UnityEngine::Camera* F5E5245F24835D14, ::System::Boolean F0FE6E0E85D729AD, ::System::Boolean A89FAE49E75616D5, ::UnityEngine::Matrix4x4 BDF71FBBBE73EC70, ::UnityEngine::Vector3 A1640DCD40939F26)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Camera*, ::System::Boolean, ::System::Boolean, ::UnityEngine::Matrix4x4, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_WORLDTOVIEWPORT_OFFSET))(F5E5245F24835D14, F0FE6E0E85D729AD, A89FAE49E75616D5, BDF71FBBBE73EC70, A1640DCD40939F26);
		}

		static ::System::Void Initialize()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_INITIALIZE_OFFSET))();
		}

		static ::System::Single FastACosPos(::System::Single B634BCADECB41C76)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_FASTACOSPOS_OFFSET))(B634BCADECB41C76);
		}

		static ::System::Single _ShapeAttenuationAreaTubeLight_g__Fwt_38_1(::System::Single AA42009FA25CF70C, ::System::Single ADECC1808F931619)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP__SHAPEATTENUATIONAREATUBELIGHT_G__FWT_38_1_OFFSET))(AA42009FA25CF70C, ADECC1808F931619);
		}

		static ::UnityEngine::Vector2 GetLensFlareRayOffset(::UnityEngine::Vector2 FB5AA0C2D9AFEEF9, ::System::Single E9B0D312D0999C8E, ::System::Single A5B41A4306E97C88, ::System::Single ABD10FEF92490DC3)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_GETLENSFLARERAYOFFSET_OFFSET))(FB5AA0C2D9AFEEF9, E9B0D312D0999C8E, A5B41A4306E97C88, ABD10FEF92490DC3);
		}

		::System::Int32 GetNextAvailableIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_GETNEXTAVAILABLEINDEX_OFFSET))(this);
		}

		static ::UnityEngine::Vector2 DoPaniniProjection(::UnityEngine::Vector2 FB5AA0C2D9AFEEF9, ::System::Single E5FC710C0A99A037, ::System::Single B57F64467E8507F8, ::System::Single A5397B0FEAB2CBC6, ::System::Single E68F7F818C78D0C9, ::System::Single E33A4DDDD99D91C0)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_DOPANINIPROJECTION_OFFSET))(FB5AA0C2D9AFEEF9, E5FC710C0A99A037, B57F64467E8507F8, A5397B0FEAB2CBC6, E68F7F818C78D0C9, E33A4DDDD99D91C0);
		}

		static ::UnityEngine::Vector2 _DoLensFlareDataDrivenCommon_g__ComputeLocalSize_52_0(::UnityEngine::Vector2 EA4401BE6A727A20, ::UnityEngine::Vector2 EE247D837FA7DC93, ::UnityEngine::Vector2 AB827FC0B1D450B7, ::UnityEngine::AnimationCurve* F27330235BD44862, ::UnityEngine::Rendering::LensFlareCommonSRP___c__DisplayClass52_0& param_4, ::UnityEngine::Rendering::LensFlareCommonSRP___c__DisplayClass52_1& param_5, ::UnityEngine::Rendering::LensFlareCommonSRP___c__DisplayClass52_2& param_6)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::AnimationCurve*, ::UnityEngine::Rendering::LensFlareCommonSRP___c__DisplayClass52_0&, ::UnityEngine::Rendering::LensFlareCommonSRP___c__DisplayClass52_1&, ::UnityEngine::Rendering::LensFlareCommonSRP___c__DisplayClass52_2&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP__DOLENSFLAREDATADRIVENCOMMON_G__COMPUTELOCALSIZE_52_0_OFFSET))(EA4401BE6A727A20, EE247D837FA7DC93, AB827FC0B1D450B7, F27330235BD44862, param_4, param_5, param_6);
		}

		static ::System::Single ShapeAttenuationDirLight(::UnityEngine::Vector3 F73FAE8127CAD413, ::UnityEngine::Vector3 ECF8721E39E490E9)
		{
			return ((::System::Single(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_SHAPEATTENUATIONDIRLIGHT_OFFSET))(F73FAE8127CAD413, ECF8721E39E490E9);
		}

		static ::UnityEngine::Vector4 GetFlareData0(::UnityEngine::Vector2 FB5AA0C2D9AFEEF9, ::UnityEngine::Vector2 FCDC6E3E2C8FD29B, ::UnityEngine::Vector2 EE247D837FA7DC93, ::UnityEngine::Vector2 E436399A6BBE3903, ::System::Single F8DA866D1E94BFE1, ::System::Single E9B0D312D0999C8E, ::System::Single E0C33ACBAE14CF67, ::UnityEngine::Vector2 ED42132C24D64987, ::System::Boolean F834115864461677)
		{
			return ((::UnityEngine::Vector4(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Vector2, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_GETFLAREDATA0_OFFSET))(FB5AA0C2D9AFEEF9, FCDC6E3E2C8FD29B, EE247D837FA7DC93, E436399A6BBE3903, F8DA866D1E94BFE1, E9B0D312D0999C8E, E0C33ACBAE14CF67, ED42132C24D64987, F834115864461677);
		}

		static ::System::Single _ShapeAttenuationAreaTubeLight_g__DiffLineIntegral_38_2(::UnityEngine::Vector3 F21A17B177942AF7, ::UnityEngine::Vector3 E61E9154D7DC1815)
		{
			return ((::System::Single(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP__SHAPEATTENUATIONAREATUBELIGHT_G__DIFFLINEINTEGRAL_38_2_OFFSET))(F21A17B177942AF7, E61E9154D7DC1815);
		}

		static ::System::Void DoLensFlareDataDrivenCommon(::UnityEngine::Material* EB668A704FB1794C, ::UnityEngine::Camera* A28C0032EBE9726B, ::System::Single E5FC710C0A99A037, ::System::Single B57F64467E8507F8, ::System::Boolean B698E1FBFB849A72, ::System::Single E0064C395752A8DA, ::System::Single BD589D7E6C169D7E, ::System::Boolean A89FAE49E75616D5, ::UnityEngine::Vector3 A2BACF6246DD0B79, ::UnityEngine::Matrix4x4 BDF71FBBBE73EC70, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Boolean B8D56BC62D9C1942, ::System::Boolean E10E5BCE40244E0E, ::UnityEngine::Texture* FE32327070765970, ::UnityEngine::Texture* FAF4E7F98AAD1491, ::UnityEngine::Rendering::RenderTargetIdentifier F935AA17B0B09788, ::System::Int32 FAF2FFADD702D62D, ::System::Int32 FDECCD8B8BD2AFF6, ::System::Int32 FA20A218E47C4FD6, ::System::Int32 AE9BB76888703524, ::System::Int32 FBC5A4D162FEB356, ::System::Int32 AC5CB9167C8A83F2, ::System::Int32 AE98F8AFD75D2B7A, ::System::Int32 A1AFD17772416D81, ::System::Int32 E06AD28DC38BE47B, ::System::Int32 AEC05A8D4659AF69, ::System::Int32 E08B74E5842FD195, ::System::Int32 FD73E580E5C8A604, ::System::Boolean BEE337BD66F8E558)
		{
			return ((::System::Void(*)(::UnityEngine::Material*, ::UnityEngine::Camera*, ::System::Single, ::System::Single, ::System::Boolean, ::System::Single, ::System::Single, ::System::Boolean, ::UnityEngine::Vector3, ::UnityEngine::Matrix4x4, ::UnityEngine::Rendering::CommandBuffer*, ::System::Boolean, ::System::Boolean, ::UnityEngine::Texture*, ::UnityEngine::Texture*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_DOLENSFLAREDATADRIVENCOMMON_OFFSET))(EB668A704FB1794C, A28C0032EBE9726B, E5FC710C0A99A037, B57F64467E8507F8, B698E1FBFB849A72, E0064C395752A8DA, BD589D7E6C169D7E, A89FAE49E75616D5, A2BACF6246DD0B79, BDF71FBBBE73EC70, BA7C6ED53DB25D8F, B8D56BC62D9C1942, E10E5BCE40244E0E, FE32327070765970, FAF4E7F98AAD1491, F935AA17B0B09788, FAF2FFADD702D62D, FDECCD8B8BD2AFF6, FA20A218E47C4FD6, AE9BB76888703524, FBC5A4D162FEB356, AC5CB9167C8A83F2, AE98F8AFD75D2B7A, A1AFD17772416D81, E06AD28DC38BE47B, AEC05A8D4659AF69, E08B74E5842FD195, FD73E580E5C8A604, BEE337BD66F8E558);
		}

		static ::UnityEngine::Rendering::LensFlareCommonSRP* get_Instance()
		{
			return ((::UnityEngine::Rendering::LensFlareCommonSRP*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_GET_INSTANCE_OFFSET))();
		}

		static ::System::Void EnsureKeywordsInitialized()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_ENSUREKEYWORDSINITIALIZED_OFFSET))();
		}

		static ::System::Void Dispose()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_DISPOSE_OFFSET))();
		}

		static ::System::Void SetOcclusionPermutation(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Boolean B1AFB1EC50BC3B6A, ::System::Boolean AA2C083B7A14E9D9, ::System::Boolean E10E5BCE40244E0E, ::System::Int32 AE9BB76888703524, ::System::Int32 FBC5A4D162FEB356, ::UnityEngine::Texture* FE32327070765970, ::UnityEngine::Texture* FAF4E7F98AAD1491)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Int32, ::UnityEngine::Texture*, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_SETOCCLUSIONPERMUTATION_OFFSET))(BA7C6ED53DB25D8F, B1AFB1EC50BC3B6A, AA2C083B7A14E9D9, E10E5BCE40244E0E, AE9BB76888703524, FBC5A4D162FEB356, FE32327070765970, FAF4E7F98AAD1491);
		}

		static ::UnityEngine::Vector3 SphereLandViewDistort(::UnityEngine::Vector3 AE916325708EE644, ::UnityEngine::Vector3 B2E557FD16404181)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_SPHERELANDVIEWDISTORT_OFFSET))(AE916325708EE644, B2E557FD16404181);
		}

		static ::System::Single ShapeAttenuationSpotConeLight(::UnityEngine::Vector3 F73FAE8127CAD413, ::UnityEngine::Vector3 ECF8721E39E490E9, ::System::Single FE5619776B5F3E09, ::System::Single A9480F3EABCBFCF8)
		{
			return ((::System::Single(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_SHAPEATTENUATIONSPOTCONELIGHT_OFFSET))(F73FAE8127CAD413, ECF8721E39E490E9, FE5619776B5F3E09, A9480F3EABCBFCF8);
		}

		static ::System::Single ShapeAttenuationSpotBoxLight(::UnityEngine::Vector3 F73FAE8127CAD413, ::UnityEngine::Vector3 ECF8721E39E490E9)
		{
			return ((::System::Single(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_SHAPEATTENUATIONSPOTBOXLIGHT_OFFSET))(F73FAE8127CAD413, ECF8721E39E490E9);
		}

		static ::System::Single _DoLensFlareDataDrivenCommon_g__RandomRange_52_1(::System::Single B04B9FAB8C0083C9, ::System::Single BE5CF0C79E86B7E6)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP__DOLENSFLAREDATADRIVENCOMMON_G__RANDOMRANGE_52_1_OFFSET))(B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
		}

		static ::System::Boolean IsOcclusionRTCompatible()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_ISOCCLUSIONRTCOMPATIBLE_OFFSET))();
		}

		static ::System::Single ShapeAttenuationAreaRectangleLight(::UnityEngine::Vector3 F73FAE8127CAD413, ::UnityEngine::Vector3 ECF8721E39E490E9)
		{
			return ((::System::Single(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_SHAPEATTENUATIONAREARECTANGLELIGHT_OFFSET))(F73FAE8127CAD413, ECF8721E39E490E9);
		}

		static ::System::Single ShapeAttenuationPointLight()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_SHAPEATTENUATIONPOINTLIGHT_OFFSET))();
		}

		static ::UnityEngine::Vector2 Panini_Generic_Inv(::UnityEngine::Vector2 AB614C342C071606, ::System::Single AA42009FA25CF70C)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_PANINI_GENERIC_INV_OFFSET))(AB614C342C071606, AA42009FA25CF70C);
		}

		::System::Boolean IsEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_ISEMPTY_OFFSET))(this);
		}

		static ::System::Void ComputeOcclusion(::UnityEngine::Material* EB668A704FB1794C, ::UnityEngine::Camera* A28C0032EBE9726B, ::System::Single E5FC710C0A99A037, ::System::Single B57F64467E8507F8, ::System::Boolean B698E1FBFB849A72, ::System::Single E0064C395752A8DA, ::System::Single BD589D7E6C169D7E, ::System::Boolean A89FAE49E75616D5, ::UnityEngine::Vector3 A2BACF6246DD0B79, ::UnityEngine::Matrix4x4 BDF71FBBBE73EC70, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Boolean B8D56BC62D9C1942, ::System::Boolean E10E5BCE40244E0E, ::UnityEngine::Texture* FE32327070765970, ::UnityEngine::Texture* FAF4E7F98AAD1491, ::System::Int32 FDECCD8B8BD2AFF6, ::System::Int32 AE9BB76888703524, ::System::Int32 FA20A218E47C4FD6, ::System::Int32 AC5CB9167C8A83F2, ::System::Int32 AE98F8AFD75D2B7A, ::System::Int32 FBC5A4D162FEB356, ::System::Int32 A1AFD17772416D81, ::System::Int32 E06AD28DC38BE47B, ::System::Int32 AEC05A8D4659AF69, ::System::Int32 E08B74E5842FD195, ::System::Int32 FD73E580E5C8A604)
		{
			return ((::System::Void(*)(::UnityEngine::Material*, ::UnityEngine::Camera*, ::System::Single, ::System::Single, ::System::Boolean, ::System::Single, ::System::Single, ::System::Boolean, ::UnityEngine::Vector3, ::UnityEngine::Matrix4x4, ::UnityEngine::Rendering::CommandBuffer*, ::System::Boolean, ::System::Boolean, ::UnityEngine::Texture*, ::UnityEngine::Texture*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_COMPUTEOCCLUSION_OFFSET))(EB668A704FB1794C, A28C0032EBE9726B, E5FC710C0A99A037, B57F64467E8507F8, B698E1FBFB849A72, E0064C395752A8DA, BD589D7E6C169D7E, A89FAE49E75616D5, A2BACF6246DD0B79, BDF71FBBBE73EC70, BA7C6ED53DB25D8F, B8D56BC62D9C1942, E10E5BCE40244E0E, FE32327070765970, FAF4E7F98AAD1491, FDECCD8B8BD2AFF6, AE9BB76888703524, FA20A218E47C4FD6, AC5CB9167C8A83F2, AE98F8AFD75D2B7A, FBC5A4D162FEB356, A1AFD17772416D81, E06AD28DC38BE47B, AEC05A8D4659AF69, E08B74E5842FD195, FD73E580E5C8A604);
		}
	};
}
