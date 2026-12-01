#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/UnityEngine/UI/BaseMeshEffect.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace Sirenix::OdinInspector { template <typename T> class ValueDropdownList_1; }
namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::UI { class VertexHelper; }

#define UNITYENGINE_UI_EXTENSION_UIRAMP_ADAPTSCREENUVTOGRAPHIC_OFFSET UNITYSDK_OFFSET(0x187B66D0)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_APPLYRAMP_OFFSET UNITYSDK_OFFSET(0x187B8150)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_ENABLECANVASSHADERCHANNELS_OFFSET UNITYSDK_OFFSET(0x187B64E0)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_GETMODIFIEDMATERIALPOST_OFFSET UNITYSDK_OFFSET(0x187B7DB0)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_GETMODIFIEDMATERIAL_OFFSET UNITYSDK_OFFSET(0x187B77D0)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_GET_ALPHAMOVESPEED_OFFSET UNITYSDK_OFFSET(0x187B5C10)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_GET_ALPHAOFFSET_OFFSET UNITYSDK_OFFSET(0x187B59C0)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_GET_ALPHATILING_OFFSET UNITYSDK_OFFSET(0x187B58E0)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_GET_COLORMOVESPEED_OFFSET UNITYSDK_OFFSET(0x187B5B30)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_GET_COLOROFFSET_OFFSET UNITYSDK_OFFSET(0x187B5800)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_GET_COLORTILING_OFFSET UNITYSDK_OFFSET(0x187B5720)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_GET_DEBUGRAMPPOSITION_OFFSET UNITYSDK_OFFSET(0x187B63F0)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_GET_DIRECTION_OFFSET UNITYSDK_OFFSET(0x187B5440)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_GET_MIRROR_OFFSET UNITYSDK_OFFSET(0x187B5AA0)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_GET_RAMPADAPTION_OFFSET UNITYSDK_OFFSET(0x187B5220)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_GET_RAMPANGLE_OFFSET UNITYSDK_OFFSET(0x187B5560)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_GET_RAMPCOLORA_OFFSET UNITYSDK_OFFSET(0x187B4A80)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_GET_RAMPCOLORB_OFFSET UNITYSDK_OFFSET(0x187B4B50)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_GET_RAMPCOLORCOUNT_OFFSET UNITYSDK_OFFSET(0x187B49E0)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_GET_RAMPCOLORC_OFFSET UNITYSDK_OFFSET(0x187B4C20)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_GET_RAMPCOLORD_OFFSET UNITYSDK_OFFSET(0x187B4CF0)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_GET_RAMPDIRECTION_OFFSET UNITYSDK_OFFSET(0x187B54D0)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_GET_RAMPPOINTB_OFFSET UNITYSDK_OFFSET(0x187B4DC0)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_GET_RAMPPOINTC_OFFSET UNITYSDK_OFFSET(0x187B4E90)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_GET_REQUIRESUV1_OFFSET UNITYSDK_OFFSET(0x187B6490)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_GET_REVERSERAMP_OFFSET UNITYSDK_OFFSET(0x187B5690)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_GET_SCREENUVOFFSET_OFFSET UNITYSDK_OFFSET(0x187B5370)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_GET_SCREENUVTILING_OFFSET UNITYSDK_OFFSET(0x187B52B0)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_GET_SMOOTHRAMP_OFFSET UNITYSDK_OFFSET(0x187B4F60)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_GET_SWEEPLIGHTANGLE_OFFSET UNITYSDK_OFFSET(0x187B6150)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_GET_SWEEPLIGHTBLENDMODE_OFFSET UNITYSDK_OFFSET(0x187B6360)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_GET_SWEEPLIGHTBYUV_OFFSET UNITYSDK_OFFSET(0x187B60E0)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_GET_SWEEPLIGHTCOLOR_OFFSET UNITYSDK_OFFSET(0x187B5D80)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_GET_SWEEPLIGHTOFFSET_OFFSET UNITYSDK_OFFSET(0x187B6010)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_GET_SWEEPLIGHTSPEED_OFFSET UNITYSDK_OFFSET(0x187B6280)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_GET_SWEEPLIGHTTEX_OFFSET UNITYSDK_OFFSET(0x187B5E60)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_GET_SWEEPLIGHTTILING_OFFSET UNITYSDK_OFFSET(0x187B5F40)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_GET_SWEEPLIGHT_OFFSET UNITYSDK_OFFSET(0x187B5CF0)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_GET_USEIMAGEUV1_OFFSET UNITYSDK_OFFSET(0x187B6480)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_GET_USINGUV_OFFSET UNITYSDK_OFFSET(0x187B4FF0)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_MODIFIERSORTORDER_OFFSET UNITYSDK_OFFSET(0x20DA9C20)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_MODIFYMESH_1_OFFSET UNITYSDK_OFFSET(0x187B7480)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_MODIFYMESH_OFFSET UNITYSDK_OFFSET(0x187B7420)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_ONCANVASHIERARCHYCHANGED_OFFSET UNITYSDK_OFFSET(0x187B72C0)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x187B6EA0)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0x187B7380)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x187B6E40)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_ONENABLE_OFFSET UNITYSDK_OFFSET(0x187B6D70)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET UNITYSDK_OFFSET(0x187B7140)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_ONTRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0x187B7200)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_SETDIRTY_OFFSET UNITYSDK_OFFSET(0x187B5060)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_SETKEYWORD_OFFSET UNITYSDK_OFFSET(0x20DA9BA0)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_SET_ALPHAMOVESPEED_OFFSET UNITYSDK_OFFSET(0x187B5C20)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_SET_ALPHAOFFSET_OFFSET UNITYSDK_OFFSET(0x187B59D0)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_SET_ALPHATILING_OFFSET UNITYSDK_OFFSET(0x187B58F0)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_SET_COLORMOVESPEED_OFFSET UNITYSDK_OFFSET(0x187B5B40)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_SET_COLOROFFSET_OFFSET UNITYSDK_OFFSET(0x187B5810)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_SET_COLORTILING_OFFSET UNITYSDK_OFFSET(0x187B5730)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_SET_DEBUGRAMPPOSITION_OFFSET UNITYSDK_OFFSET(0x187B6400)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_SET_DIRECTION_OFFSET UNITYSDK_OFFSET(0x187B5450)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_SET_MIRROR_OFFSET UNITYSDK_OFFSET(0x187B5AB0)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_SET_RAMPADAPTION_OFFSET UNITYSDK_OFFSET(0x187B5230)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_SET_RAMPANGLE_OFFSET UNITYSDK_OFFSET(0x187B5570)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_SET_RAMPCOLORA_OFFSET UNITYSDK_OFFSET(0x187B4A90)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_SET_RAMPCOLORB_OFFSET UNITYSDK_OFFSET(0x187B4B60)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_SET_RAMPCOLORCOUNT_OFFSET UNITYSDK_OFFSET(0x187B49F0)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_SET_RAMPCOLORC_OFFSET UNITYSDK_OFFSET(0x187B4C30)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_SET_RAMPCOLORD_OFFSET UNITYSDK_OFFSET(0x187B4D00)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_SET_RAMPDIRECTION_OFFSET UNITYSDK_OFFSET(0x187B54E0)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_SET_RAMPPOINTB_OFFSET UNITYSDK_OFFSET(0x187B4DD0)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_SET_RAMPPOINTC_OFFSET UNITYSDK_OFFSET(0x187B4EA0)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_SET_REVERSERAMP_OFFSET UNITYSDK_OFFSET(0x187B56A0)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_SET_SCREENUVOFFSET_OFFSET UNITYSDK_OFFSET(0x187B5380)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_SET_SCREENUVTILING_OFFSET UNITYSDK_OFFSET(0x187B52C0)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_SET_SMOOTHRAMP_OFFSET UNITYSDK_OFFSET(0x187B4F70)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_SET_SWEEPLIGHTANGLE_OFFSET UNITYSDK_OFFSET(0x187B6160)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_SET_SWEEPLIGHTBLENDMODE_OFFSET UNITYSDK_OFFSET(0x187B6370)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_SET_SWEEPLIGHTBYUV_OFFSET UNITYSDK_OFFSET(0x187B60F0)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_SET_SWEEPLIGHTCOLOR_OFFSET UNITYSDK_OFFSET(0x187B5D90)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_SET_SWEEPLIGHTOFFSET_OFFSET UNITYSDK_OFFSET(0x187B6020)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_SET_SWEEPLIGHTSPEED_OFFSET UNITYSDK_OFFSET(0x187B6290)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_SET_SWEEPLIGHTTEX_OFFSET UNITYSDK_OFFSET(0x187B5E70)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_SET_SWEEPLIGHTTILING_OFFSET UNITYSDK_OFFSET(0x187B5F50)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_SET_SWEEPLIGHT_OFFSET UNITYSDK_OFFSET(0x187B5D00)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_SET_USINGUV_OFFSET UNITYSDK_OFFSET(0x187B5000)
#define UNITYENGINE_UI_EXTENSION_UIRAMP_START_OFFSET UNITYSDK_OFFSET(0x187B6DD0)
#define UNITYENGINE_UI_EXTENSION_UIRAMP__CCTOR_OFFSET UNITYSDK_OFFSET(0x20DA9D90)
#define UNITYENGINE_UI_EXTENSION_UIRAMP__CTOR_OFFSET UNITYSDK_OFFSET(0x20DA9C60)
#define UNITYENGINE_UI_EXTENSION_UIRAMP___BASE_MODIFYMESH_OFFSET UNITYSDK_OFFSET(0x20DAA530)
#define UNITYENGINE_UI_EXTENSION_UIRAMP___BASE_ONCANVASHIERARCHYCHANGED_OFFSET UNITYSDK_OFFSET(0x20DAA540)
#define UNITYENGINE_UI_EXTENSION_UIRAMP___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x20DAA5D0)
#define UNITYENGINE_UI_EXTENSION_UIRAMP___BASE_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0x20DAA660)
#define UNITYENGINE_UI_EXTENSION_UIRAMP___BASE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x20DAA670)
#define UNITYENGINE_UI_EXTENSION_UIRAMP___BASE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x20DAA680)
#define UNITYENGINE_UI_EXTENSION_UIRAMP___BASE_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET UNITYSDK_OFFSET(0x20DAA690)
#define UNITYENGINE_UI_EXTENSION_UIRAMP___BASE_ONTRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0x20DAA720)
#define UNITYENGINE_UI_EXTENSION_UIRAMP___BASE_START_OFFSET UNITYSDK_OFFSET(0x20DAA7B0)

namespace UnityEngine::UI::Extension
{
	inline static constexpr unsigned int UIRamp_TypeDefinitionIndex = 49909;

	class UIRamp : public ::UnityEngine::UI::BaseMeshEffect
	{
	public:
		static ::Sirenix::OdinInspector::ValueDropdownList_1<::System::Int32>** StaticGet_UVSources()
		{
			return (::Sirenix::OdinInspector::ValueDropdownList_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0x3CFC0);
		}
		static ::Sirenix::OdinInspector::ValueDropdownList_1<::System::Int32>** StaticGet_DebugModes()
		{
			return (::Sirenix::OdinInspector::ValueDropdownList_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0x3CFC8);
		}
		static ::Sirenix::OdinInspector::ValueDropdownList_1<::System::Int32>** StaticGet_ScreenAdaptions()
		{
			return (::Sirenix::OdinInspector::ValueDropdownList_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0x3CFD0);
		}
		static ::Sirenix::OdinInspector::ValueDropdownList_1<::System::Int32>** StaticGet_BlendModes()
		{
			return (::Sirenix::OdinInspector::ValueDropdownList_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0x3CFD8);
		}
		static ::Sirenix::OdinInspector::ValueDropdownList_1<::System::Int32>** StaticGet_FixedDirections()
		{
			return (::Sirenix::OdinInspector::ValueDropdownList_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0x3CFE0);
		}
		static ::Sirenix::OdinInspector::ValueDropdownList_1<::System::Int32>** StaticGet_RampColorCounts()
		{
			return (::Sirenix::OdinInspector::ValueDropdownList_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0x3CFE8);
		}
		static ::Sirenix::OdinInspector::ValueDropdownList_1<::System::Int32>** StaticGet_DirectionModes()
		{
			return (::Sirenix::OdinInspector::ValueDropdownList_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0x3CFF0);
		}
		static ::System::Int32* StaticGet_AlphaMoveSpeedId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0xE2E0);
		}
		static ::System::Int32* StaticGet_RampDirectionId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0xE2E4);
		}
		static ::System::Int32* StaticGet_SweepLightByUVId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0xE2E8);
		}
		static ::System::Int32* StaticGet_SweepLightId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0xE2EC);
		}
		static ::System::Int32* StaticGet_ColorTilingId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0xE2F0);
		}
		static ::System::Int32* StaticGet_ScreenUVTilingId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0xE2F4);
		}
		static ::System::Int32* StaticGet_RampColorBId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0xE2F8);
		}
		static ::System::Int32* StaticGet_SweepLightColorId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0xE2FC);
		}
		static ::System::Int32* StaticGet_DirectionId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0xE300);
		}
		static ::System::Int32* StaticGet_ScreenUVOffsetId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0xE304);
		}
		static ::System::Int32* StaticGet_UsingUVId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0xE308);
		}
		static ::System::Int32* StaticGet_ColorMoveSpeedId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0xE30C);
		}
		static ::System::Int32* StaticGet_RampColorCId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0xE310);
		}
		static ::System::Int32* StaticGet_RampColorAId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0xE314);
		}
		static ::System::Int32* StaticGet_SweepLightTexId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0xE318);
		}
		static ::System::Int32* StaticGet_ReverseRampId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0xE31C);
		}
		static ::System::Int32* StaticGet_SweepLightTexSTId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0xE320);
		}
		static ::System::Int32* StaticGet_AlphaOffsetId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0xE324);
		}
		static ::System::Int32* StaticGet_RampPointCId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0xE328);
		}
		static ::System::Int32* StaticGet_SweepLightSpeedId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0xE32C);
		}
		static ::System::Int32* StaticGet_RampColorCountId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0xE330);
		}
		static ::System::Int32* StaticGet_ColorOffsetId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0xE334);
		}
		static ::System::Int32* StaticGet_SmoothRampId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0xE338);
		}
		static ::System::Int32* StaticGet_MirrorId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0xE33C);
		}
		static ::System::Int32* StaticGet_RampPointBId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0xE340);
		}
		static ::System::Int32* StaticGet_RampAngleId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0xE344);
		}
		static ::System::Int32* StaticGet_RampAdaptionId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0xE348);
		}
		static ::System::Int32* StaticGet_SweepLightBlendModeId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0xE34C);
		}
		static ::System::Int32* StaticGet_SweepLightAngleId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0xE350);
		}
		static ::System::Int32* StaticGet_SweepLightDirectionParamsId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0xE354);
		}
		static ::System::Int32* StaticGet_RampColorDId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0xE358);
		}
		static ::System::Int32* StaticGet_AlphaTilingId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0xE35C);
		}
		static ::System::Int32* StaticGet_DirectionParamsId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0xE360);
		}
		static ::System::Int32* StaticGet_DebugRampPositionId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRamp_TypeDefinitionIndex)->GetStaticField(0xE364);
		}
		// static const ::System::String* MaterialPath; // 0x0
		::System::Int32 rampColorCount; // 0x20
		::UnityEngine::Color rampColorA; // 0x24
		::UnityEngine::Color rampColorB; // 0x34
		::UnityEngine::Color rampColorC; // 0x44
		::UnityEngine::Color rampColorD; // 0x54
		::System::Single rampPointB; // 0x64
		::System::Single rampPointC; // 0x68
		::System::Boolean smoothRamp; // 0x6C
		::System::Byte _padding0[0x3];
		::System::Int32 usingUV; // 0x70
		::System::Int32 rampAdaption; // 0x74
		::UnityEngine::Vector2 screenUVTiling; // 0x78
		::UnityEngine::Vector2 screenUVOffset; // 0x80
		::System::Int32 direction; // 0x88
		::System::Int32 rampDirection; // 0x8C
		::System::Single rampAngle; // 0x90
		::System::Boolean reverseRamp; // 0x94
		::System::Byte _padding1[0x3];
		::System::Single colorTiling; // 0x98
		::System::Single colorOffset; // 0x9C
		::System::Single alphaTiling; // 0xA0
		::System::Single alphaOffset; // 0xA4
		::System::Boolean mirror; // 0xA8
		::System::Byte _padding2[0x3];
		::System::Single colorMoveSpeed; // 0xAC
		::System::Single alphaMoveSpeed; // 0xB0
		::System::Boolean sweepLight; // 0xB4
		::System::Byte _padding3[0x3];
		::UnityEngine::Color sweepLightColor; // 0xB8
		::UnityEngine::Texture* sweepLightTex; // 0xC8
		::UnityEngine::Vector2 sweepLightTiling; // 0xD0
		::UnityEngine::Vector2 sweepLightOffset; // 0xD8
		::System::Int32 sweepLightByUV; // 0xE0
		::System::Single sweepLightAngle; // 0xE4
		::System::Single sweepLightSpeed; // 0xE8
		::System::Int32 sweepLightBlendMode; // 0xEC
		::System::Int32 debugRampPosition; // 0xF0
		::System::Byte _padding4[0x4];
		::UnityEngine::Material* _modifiedMaterial; // 0xF8
		::System::Boolean _isLoadedMaterial; // 0x100
		::System::Byte _padding5[0x7];
		::Foundation::AssetRequestHandle _materialHandle; // 0x108
		::System::Boolean useImageUV1; // 0x128

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP__CCTOR_OFFSET))();
		}

		::System::Int32 get_RampColorCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_GET_RAMPCOLORCOUNT_OFFSET))(this);
		}

		::System::Void set_RampColorCount(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_SET_RAMPCOLORCOUNT_OFFSET))(this, value);
		}

		::UnityEngine::Color get_RampColorA()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_GET_RAMPCOLORA_OFFSET))(this);
		}

		::System::Void set_RampColorA(::UnityEngine::Color value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_SET_RAMPCOLORA_OFFSET))(this, value);
		}

		::UnityEngine::Color get_RampColorB()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_GET_RAMPCOLORB_OFFSET))(this);
		}

		::System::Void set_RampColorB(::UnityEngine::Color value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_SET_RAMPCOLORB_OFFSET))(this, value);
		}

		::UnityEngine::Color get_RampColorC()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_GET_RAMPCOLORC_OFFSET))(this);
		}

		::System::Void set_RampColorC(::UnityEngine::Color value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_SET_RAMPCOLORC_OFFSET))(this, value);
		}

		::UnityEngine::Color get_RampColorD()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_GET_RAMPCOLORD_OFFSET))(this);
		}

		::System::Void set_RampColorD(::UnityEngine::Color value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_SET_RAMPCOLORD_OFFSET))(this, value);
		}

		::System::Single get_RampPointB()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_GET_RAMPPOINTB_OFFSET))(this);
		}

		::System::Void set_RampPointB(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_SET_RAMPPOINTB_OFFSET))(this, value);
		}

		::System::Single get_RampPointC()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_GET_RAMPPOINTC_OFFSET))(this);
		}

		::System::Void set_RampPointC(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_SET_RAMPPOINTC_OFFSET))(this, value);
		}

		::System::Boolean get_SmoothRamp()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_GET_SMOOTHRAMP_OFFSET))(this);
		}

		::System::Void set_SmoothRamp(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_SET_SMOOTHRAMP_OFFSET))(this, value);
		}

		::System::Int32 get_UsingUV()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_GET_USINGUV_OFFSET))(this);
		}

		::System::Void set_UsingUV(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_SET_USINGUV_OFFSET))(this, value);
		}

		::System::Int32 get_RampAdaption()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_GET_RAMPADAPTION_OFFSET))(this);
		}

		::System::Void set_RampAdaption(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_SET_RAMPADAPTION_OFFSET))(this, value);
		}

		::UnityEngine::Vector2 get_ScreenUVTiling()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_GET_SCREENUVTILING_OFFSET))(this);
		}

		::System::Void set_ScreenUVTiling(::UnityEngine::Vector2 value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_SET_SCREENUVTILING_OFFSET))(this, value);
		}

		::UnityEngine::Vector2 get_ScreenUVOffset()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_GET_SCREENUVOFFSET_OFFSET))(this);
		}

		::System::Void set_ScreenUVOffset(::UnityEngine::Vector2 value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_SET_SCREENUVOFFSET_OFFSET))(this, value);
		}

		::System::Int32 get_Direction()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_GET_DIRECTION_OFFSET))(this);
		}

		::System::Void set_Direction(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_SET_DIRECTION_OFFSET))(this, value);
		}

		::System::Int32 get_RampDirection()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_GET_RAMPDIRECTION_OFFSET))(this);
		}

		::System::Void set_RampDirection(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_SET_RAMPDIRECTION_OFFSET))(this, value);
		}

		::System::Single get_RampAngle()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_GET_RAMPANGLE_OFFSET))(this);
		}

		::System::Void set_RampAngle(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_SET_RAMPANGLE_OFFSET))(this, value);
		}

		::System::Boolean get_ReverseRamp()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_GET_REVERSERAMP_OFFSET))(this);
		}

		::System::Void set_ReverseRamp(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_SET_REVERSERAMP_OFFSET))(this, value);
		}

		::System::Single get_ColorTiling()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_GET_COLORTILING_OFFSET))(this);
		}

		::System::Void set_ColorTiling(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_SET_COLORTILING_OFFSET))(this, value);
		}

		::System::Single get_ColorOffset()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_GET_COLOROFFSET_OFFSET))(this);
		}

		::System::Void set_ColorOffset(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_SET_COLOROFFSET_OFFSET))(this, value);
		}

		::System::Single get_AlphaTiling()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_GET_ALPHATILING_OFFSET))(this);
		}

		::System::Void set_AlphaTiling(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_SET_ALPHATILING_OFFSET))(this, value);
		}

		::System::Single get_AlphaOffset()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_GET_ALPHAOFFSET_OFFSET))(this);
		}

		::System::Void set_AlphaOffset(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_SET_ALPHAOFFSET_OFFSET))(this, value);
		}

		::System::Boolean get_Mirror()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_GET_MIRROR_OFFSET))(this);
		}

		::System::Void set_Mirror(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_SET_MIRROR_OFFSET))(this, value);
		}

		::System::Single get_ColorMoveSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_GET_COLORMOVESPEED_OFFSET))(this);
		}

		::System::Void set_ColorMoveSpeed(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_SET_COLORMOVESPEED_OFFSET))(this, value);
		}

		::System::Single get_AlphaMoveSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_GET_ALPHAMOVESPEED_OFFSET))(this);
		}

		::System::Void set_AlphaMoveSpeed(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_SET_ALPHAMOVESPEED_OFFSET))(this, value);
		}

		::System::Boolean get_SweepLight()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_GET_SWEEPLIGHT_OFFSET))(this);
		}

		::System::Void set_SweepLight(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_SET_SWEEPLIGHT_OFFSET))(this, value);
		}

		::UnityEngine::Color get_SweepLightColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_GET_SWEEPLIGHTCOLOR_OFFSET))(this);
		}

		::System::Void set_SweepLightColor(::UnityEngine::Color value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_SET_SWEEPLIGHTCOLOR_OFFSET))(this, value);
		}

		::UnityEngine::Texture* get_SweepLightTex()
		{
			return ((::UnityEngine::Texture*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_GET_SWEEPLIGHTTEX_OFFSET))(this);
		}

		::System::Void set_SweepLightTex(::UnityEngine::Texture* value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_SET_SWEEPLIGHTTEX_OFFSET))(this, value);
		}

		::UnityEngine::Vector2 get_SweepLightTiling()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_GET_SWEEPLIGHTTILING_OFFSET))(this);
		}

		::System::Void set_SweepLightTiling(::UnityEngine::Vector2 value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_SET_SWEEPLIGHTTILING_OFFSET))(this, value);
		}

		::UnityEngine::Vector2 get_SweepLightOffset()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_GET_SWEEPLIGHTOFFSET_OFFSET))(this);
		}

		::System::Void set_SweepLightOffset(::UnityEngine::Vector2 value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_SET_SWEEPLIGHTOFFSET_OFFSET))(this, value);
		}

		::System::Int32 get_SweepLightByUV()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_GET_SWEEPLIGHTBYUV_OFFSET))(this);
		}

		::System::Void set_SweepLightByUV(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_SET_SWEEPLIGHTBYUV_OFFSET))(this, value);
		}

		::System::Single get_SweepLightAngle()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_GET_SWEEPLIGHTANGLE_OFFSET))(this);
		}

		::System::Void set_SweepLightAngle(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_SET_SWEEPLIGHTANGLE_OFFSET))(this, value);
		}

		::System::Single get_SweepLightSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_GET_SWEEPLIGHTSPEED_OFFSET))(this);
		}

		::System::Void set_SweepLightSpeed(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_SET_SWEEPLIGHTSPEED_OFFSET))(this, value);
		}

		::System::Int32 get_SweepLightBlendMode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_GET_SWEEPLIGHTBLENDMODE_OFFSET))(this);
		}

		::System::Void set_SweepLightBlendMode(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_SET_SWEEPLIGHTBLENDMODE_OFFSET))(this, value);
		}

		::System::Int32 get_DebugRampPosition()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_GET_DEBUGRAMPPOSITION_OFFSET))(this);
		}

		::System::Void set_DebugRampPosition(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_SET_DEBUGRAMPPOSITION_OFFSET))(this, value);
		}

		::System::Boolean get_UseImageUV1()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_GET_USEIMAGEUV1_OFFSET))(this);
		}

		::System::Boolean get_RequiresUV1()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_GET_REQUIRESUV1_OFFSET))(this);
		}

		::System::Void EnableCanvasShaderChannels()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_ENABLECANVASSHADERCHANNELS_OFFSET))(this);
		}

		::System::Void AdaptScreenUVToGraphic()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_ADAPTSCREENUVTOGRAPHIC_OFFSET))(this);
		}

		::System::Void SetDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_SETDIRTY_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_ONENABLE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_START_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnRectTransformDimensionsChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET))(this);
		}

		::System::Void OnTransformParentChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_ONTRANSFORMPARENTCHANGED_OFFSET))(this);
		}

		::System::Void OnCanvasHierarchyChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_ONCANVASHIERARCHYCHANGED_OFFSET))(this);
		}

		::System::Void OnDidApplyAnimationProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET))(this);
		}

		::System::Void ModifyMesh(::UnityEngine::Mesh* mesh)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_MODIFYMESH_OFFSET))(this, mesh);
		}

		::System::Void ModifyMesh_1(::UnityEngine::UI::VertexHelper* vh)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_MODIFYMESH_1_OFFSET))(this, vh);
		}

		::UnityEngine::Material* GetModifiedMaterial(::UnityEngine::Material* baseMaterial)
		{
			return ((::UnityEngine::Material*(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_GETMODIFIEDMATERIAL_OFFSET))(this, baseMaterial);
		}

		::System::Void GetModifiedMaterialPost(::UnityEngine::Material* baseMaterial)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_GETMODIFIEDMATERIALPOST_OFFSET))(this, baseMaterial);
		}

		::System::Void ApplyRamp(::UnityEngine::Material* material)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_APPLYRAMP_OFFSET))(this, material);
		}

		static ::System::Void SetKeyword(::UnityEngine::Material* material, ::System::String* keyword, ::System::Boolean enabled)
		{
			return ((::System::Void(*)(::UnityEngine::Material*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_SETKEYWORD_OFFSET))(material, keyword, enabled);
		}

		::System::Int32 ModifierSortOrder()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP_MODIFIERSORTORDER_OFFSET))(this);
		}

		::System::Void __base_ModifyMesh(::UnityEngine::Mesh* P0)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP___BASE_MODIFYMESH_OFFSET))(this, P0);
		}

		::System::Void __base_OnCanvasHierarchyChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP___BASE_ONCANVASHIERARCHYCHANGED_OFFSET))(this);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP___BASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnDidApplyAnimationProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP___BASE_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET))(this);
		}

		::System::Void __base_OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP___BASE_ONDISABLE_OFFSET))(this);
		}

		::System::Void __base_OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP___BASE_ONENABLE_OFFSET))(this);
		}

		::System::Void __base_OnRectTransformDimensionsChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP___BASE_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET))(this);
		}

		::System::Void __base_OnTransformParentChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP___BASE_ONTRANSFORMPARENTCHANGED_OFFSET))(this);
		}

		::System::Void __base_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIRAMP___BASE_START_OFFSET))(this);
		}
	};
}
