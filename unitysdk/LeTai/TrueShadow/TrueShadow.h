#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LeTai/TrueShadow/BlendMode.h"
#include "unitysdk/LeTai/TrueShadow/ColorBleedMode.h"
#include "unitysdk/UnityEngine/EventSystems/UIBehaviour.h"
#include "unitysdk/UnityEngine/UI/CanvasUpdate.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace LeTai::TrueShadow { class IChangeTracker; }
namespace LeTai::TrueShadow { class ShadowContainer; }
namespace LeTai::TrueShadow { class ShadowRenderer; }
namespace LeTai::TrueShadow { template <typename T> class ChangeTracker_1; }
namespace LeTai::TrueShadow::PluginInterfaces { class ITrueShadowCasterClearColorProvider; }
namespace LeTai::TrueShadow::PluginInterfaces { class ITrueShadowCasterMaterialPropertiesModifier; }
namespace LeTai::TrueShadow::PluginInterfaces { class ITrueShadowCasterMaterialProvider; }
namespace LeTai::TrueShadow::PluginInterfaces { class ITrueShadowCasterMeshModifier; }
namespace LeTai::TrueShadow::PluginInterfaces { class ITrueShadowRendererMaterialModifier; }
namespace LeTai::TrueShadow::PluginInterfaces { class ITrueShadowRendererMaterialProvider; }
namespace LeTai::TrueShadow::PluginInterfaces { class ITrueShadowRendererMeshModifier; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class CanvasRenderer; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Sprite; }
namespace UnityEngine { class Texture; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Graphic; }
namespace UnityEngine::UI { class VertexHelper; }

#define LETAI_TRUESHADOW_TRUESHADOW_APPLYSERIALIZEDDATA_OFFSET UNITYSDK_OFFSET(0x13CF2790)
#define LETAI_TRUESHADOW_TRUESHADOW_AWAKE_OFFSET UNITYSDK_OFFSET(0x13CF0870)
#define LETAI_TRUESHADOW_TRUESHADOW_CHECKHIERARCHYDIRTIED_OFFSET UNITYSDK_OFFSET(0x13CF16A0)
#define LETAI_TRUESHADOW_TRUESHADOW_CHECKTRANSFORMDIRTIED_OFFSET UNITYSDK_OFFSET(0x13CF0C60)
#define LETAI_TRUESHADOW_TRUESHADOW_COPYTOTMPSUBMESHES_OFFSET UNITYSDK_OFFSET(0x13CF2BA0)
#define LETAI_TRUESHADOW_TRUESHADOW_COPYTO_1_OFFSET UNITYSDK_OFFSET(0x13CF0E50)
#define LETAI_TRUESHADOW_TRUESHADOW_COPYTO_OFFSET UNITYSDK_OFFSET(0x13CF0D60)
#define LETAI_TRUESHADOW_TRUESHADOW_FORGETSIBLINGINDEXCHANGES_OFFSET UNITYSDK_OFFSET(0x13CF3550)
#define LETAI_TRUESHADOW_TRUESHADOW_GETSHADOWCASTINGMATERIAL_OFFSET UNITYSDK_OFFSET(0x13CF3220)
#define LETAI_TRUESHADOW_TRUESHADOW_GETSHADOWRENDERINGMATERIAL_OFFSET UNITYSDK_OFFSET(0x13CF23F0)
#define LETAI_TRUESHADOW_TRUESHADOW_GET_BLENDMODE_OFFSET UNITYSDK_OFFSET(0x13CF4640)
#define LETAI_TRUESHADOW_TRUESHADOW_GET_CANVASRENDERER_OFFSET UNITYSDK_OFFSET(0x13CF4980)
#define LETAI_TRUESHADOW_TRUESHADOW_GET_CLEARCOLOR_OFFSET UNITYSDK_OFFSET(0x13CF5320)
#define LETAI_TRUESHADOW_TRUESHADOW_GET_COLORBLEEDMODE_OFFSET UNITYSDK_OFFSET(0x13CF4610)
#define LETAI_TRUESHADOW_TRUESHADOW_GET_COLOR_OFFSET UNITYSDK_OFFSET(0x13CF5500)
#define LETAI_TRUESHADOW_TRUESHADOW_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x13CF50B0)
#define LETAI_TRUESHADOW_TRUESHADOW_GET_CUSTOMHASH_OFFSET UNITYSDK_OFFSET(0x13CF4990)
#define LETAI_TRUESHADOW_TRUESHADOW_GET_CUTOUT_OFFSET UNITYSDK_OFFSET(0x13CEE6F0)
#define LETAI_TRUESHADOW_TRUESHADOW_GET_DISABLEFITCOMPENSATION_OFFSET UNITYSDK_OFFSET(0x13CF45E0)
#define LETAI_TRUESHADOW_TRUESHADOW_GET_GRAPHIC_OFFSET UNITYSDK_OFFSET(0x13CEDF20)
#define LETAI_TRUESHADOW_TRUESHADOW_GET_HIERACHYDIRTY_OFFSET UNITYSDK_OFFSET(0x13CF2D50)
#define LETAI_TRUESHADOW_TRUESHADOW_GET_IGNORECASTERCOLOR_OFFSET UNITYSDK_OFFSET(0x13CF46D0)
#define LETAI_TRUESHADOW_TRUESHADOW_GET_INSET_OFFSET UNITYSDK_OFFSET(0x13CF55C0)
#define LETAI_TRUESHADOW_TRUESHADOW_GET_OFFSETANGLE_OFFSET UNITYSDK_OFFSET(0x13CF0D50)
#define LETAI_TRUESHADOW_TRUESHADOW_GET_OFFSETDISTANCE_OFFSET UNITYSDK_OFFSET(0x13CF1640)
#define LETAI_TRUESHADOW_TRUESHADOW_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0x13CF4720)
#define LETAI_TRUESHADOW_TRUESHADOW_GET_RECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x13CF3080)
#define LETAI_TRUESHADOW_TRUESHADOW_GET_SHADOWASSIBLING_OFFSET UNITYSDK_OFFSET(0x13CF1150)
#define LETAI_TRUESHADOW_TRUESHADOW_GET_SHADOWCONTAINER_OFFSET UNITYSDK_OFFSET(0x13CF56A0)
#define LETAI_TRUESHADOW_TRUESHADOW_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x13CF2780)
#define LETAI_TRUESHADOW_TRUESHADOW_GET_SPREAD_OFFSET UNITYSDK_OFFSET(0x13CF0D40)
#define LETAI_TRUESHADOW_TRUESHADOW_GET_SPRITEMESH_OFFSET UNITYSDK_OFFSET(0x13CF2D60)
#define LETAI_TRUESHADOW_TRUESHADOW_GET_USECASTERALPHA_OFFSET UNITYSDK_OFFSET(0x13CF31E0)
#define LETAI_TRUESHADOW_TRUESHADOW_GET_USEGLOBALANGLE_OFFSET UNITYSDK_OFFSET(0x13CF55D0)
#define LETAI_TRUESHADOW_TRUESHADOW_GET_USINGRENDERERMATERIALPROVIDER_OFFSET UNITYSDK_OFFSET(0x13CF31F0)
#define LETAI_TRUESHADOW_TRUESHADOW_GRAPHICUPDATECOMPLETE_OFFSET UNITYSDK_OFFSET(0x13CF4710)
#define LETAI_TRUESHADOW_TRUESHADOW_HANDLECASTERMATERIALMODIFIED_OFFSET UNITYSDK_OFFSET(0x13CF4650)
#define LETAI_TRUESHADOW_TRUESHADOW_HANDLECASTERMATERIALREPLACED_OFFSET UNITYSDK_OFFSET(0x13CF3540)
#define LETAI_TRUESHADOW_TRUESHADOW_HANDLERENDERERMATERIALMODIFIED_OFFSET UNITYSDK_OFFSET(0x13CF21B0)
#define LETAI_TRUESHADOW_TRUESHADOW_HANDLERENDERERMATERIALREPLACED_OFFSET UNITYSDK_OFFSET(0x13CF2D70)
#define LETAI_TRUESHADOW_TRUESHADOW_INITIALIZEPLUGINS_OFFSET UNITYSDK_OFFSET(0x13CF1180)
#define LETAI_TRUESHADOW_TRUESHADOW_INITINVALIDATOR_OFFSET UNITYSDK_OFFSET(0x13CF1790)
#define LETAI_TRUESHADOW_TRUESHADOW_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x13CF56B0)
#define LETAI_TRUESHADOW_TRUESHADOW_LAYOUTCOMPLETE_OFFSET UNITYSDK_OFFSET(0x13CF1140)
#define LETAI_TRUESHADOW_TRUESHADOW_MAKEOPAQUE_OFFSET UNITYSDK_OFFSET(0x13CF4A70)
#define LETAI_TRUESHADOW_TRUESHADOW_MODIFYMESH_1_OFFSET UNITYSDK_OFFSET(0x13CF22D0)
#define LETAI_TRUESHADOW_TRUESHADOW_MODIFYMESH_OFFSET UNITYSDK_OFFSET(0x13CF0880)
#define LETAI_TRUESHADOW_TRUESHADOW_MODIFYSHADOWCASTINGMATERIALPROPERTIES_OFFSET UNITYSDK_OFFSET(0x13CF3090)
#define LETAI_TRUESHADOW_TRUESHADOW_MODIFYSHADOWCASTINGMESH_OFFSET UNITYSDK_OFFSET(0x13CF49C0)
#define LETAI_TRUESHADOW_TRUESHADOW_MODIFYSHADOWRENDERERMATERIAL_OFFSET UNITYSDK_OFFSET(0x13CF4C80)
#define LETAI_TRUESHADOW_TRUESHADOW_MODIFYSHADOWRENDERERMESH_OFFSET UNITYSDK_OFFSET(0x13CF5510)
#define LETAI_TRUESHADOW_TRUESHADOW_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x13CF4D30)
#define LETAI_TRUESHADOW_TRUESHADOW_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0x13CF46E0)
#define LETAI_TRUESHADOW_TRUESHADOW_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x13CF4730)
#define LETAI_TRUESHADOW_TRUESHADOW_ONENABLE_OFFSET UNITYSDK_OFFSET(0x13CF35E0)
#define LETAI_TRUESHADOW_TRUESHADOW_ONGLOBALANGLECHANGED_OFFSET UNITYSDK_OFFSET(0x13CF43F0)
#define LETAI_TRUESHADOW_TRUESHADOW_ONGRAPHICMATERIALDIRTY_OFFSET UNITYSDK_OFFSET(0x13CF46A0)
#define LETAI_TRUESHADOW_TRUESHADOW_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET UNITYSDK_OFFSET(0x13CF1650)
#define LETAI_TRUESHADOW_TRUESHADOW_ONTRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0x13CF33C0)
#define LETAI_TRUESHADOW_TRUESHADOW_ONWILLRENDERCANVAS_OFFSET UNITYSDK_OFFSET(0x13CEEC30)
#define LETAI_TRUESHADOW_TRUESHADOW_REBUILD_OFFSET UNITYSDK_OFFSET(0x13CF0C10)
#define LETAI_TRUESHADOW_TRUESHADOW_REFRESHPLUGINS_OFFSET UNITYSDK_OFFSET(0x13CF1160)
#define LETAI_TRUESHADOW_TRUESHADOW_SETHIERACHYDIRTY_OFFSET UNITYSDK_OFFSET(0x13CF1620)
#define LETAI_TRUESHADOW_TRUESHADOW_SETLAYOUTDIRTY_OFFSET UNITYSDK_OFFSET(0x13CEE6E0)
#define LETAI_TRUESHADOW_TRUESHADOW_SETLAYOUTTEXTUREDIRTY_OFFSET UNITYSDK_OFFSET(0x13CF0B10)
#define LETAI_TRUESHADOW_TRUESHADOW_SETTEXTUREDIRTY_OFFSET UNITYSDK_OFFSET(0x13CEE700)
#define LETAI_TRUESHADOW_TRUESHADOW_SET_BLENDMODE_OFFSET UNITYSDK_OFFSET(0x13CF2A40)
#define LETAI_TRUESHADOW_TRUESHADOW_SET_CANVASRENDERER_OFFSET UNITYSDK_OFFSET(0x13CF45F0)
#define LETAI_TRUESHADOW_TRUESHADOW_SET_COLORBLEEDMODE_OFFSET UNITYSDK_OFFSET(0x13CF3200)
#define LETAI_TRUESHADOW_TRUESHADOW_SET_COLOR_OFFSET UNITYSDK_OFFSET(0x13CEDEB0)
#define LETAI_TRUESHADOW_TRUESHADOW_SET_CUSTOMHASH_OFFSET UNITYSDK_OFFSET(0x13CF49A0)
#define LETAI_TRUESHADOW_TRUESHADOW_SET_CUTOUT_OFFSET UNITYSDK_OFFSET(0x13CF23D0)
#define LETAI_TRUESHADOW_TRUESHADOW_SET_DISABLEFITCOMPENSATION_OFFSET UNITYSDK_OFFSET(0x13CF4620)
#define LETAI_TRUESHADOW_TRUESHADOW_SET_GRAPHIC_OFFSET UNITYSDK_OFFSET(0x13CF1630)
#define LETAI_TRUESHADOW_TRUESHADOW_SET_HIERACHYDIRTY_OFFSET UNITYSDK_OFFSET(0x13CF4600)
#define LETAI_TRUESHADOW_TRUESHADOW_SET_IGNORECASTERCOLOR_OFFSET UNITYSDK_OFFSET(0x13CF31C0)
#define LETAI_TRUESHADOW_TRUESHADOW_SET_INSET_OFFSET UNITYSDK_OFFSET(0x13CF2290)
#define LETAI_TRUESHADOW_TRUESHADOW_SET_OFFSETANGLE_OFFSET UNITYSDK_OFFSET(0x13CEE780)
#define LETAI_TRUESHADOW_TRUESHADOW_SET_OFFSETDISTANCE_OFFSET UNITYSDK_OFFSET(0x13CECFC0)
#define LETAI_TRUESHADOW_TRUESHADOW_SET_RECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x13CF23E0)
#define LETAI_TRUESHADOW_TRUESHADOW_SET_SHADOWASSIBLING_OFFSET UNITYSDK_OFFSET(0x13CF1680)
#define LETAI_TRUESHADOW_TRUESHADOW_SET_SIZE_OFFSET UNITYSDK_OFFSET(0x13CECF20)
#define LETAI_TRUESHADOW_TRUESHADOW_SET_SPREAD_OFFSET UNITYSDK_OFFSET(0x13CF2980)
#define LETAI_TRUESHADOW_TRUESHADOW_SET_SPRITEMESH_OFFSET UNITYSDK_OFFSET(0x13CF1130)
#define LETAI_TRUESHADOW_TRUESHADOW_SET_USECASTERALPHA_OFFSET UNITYSDK_OFFSET(0x13CF5090)
#define LETAI_TRUESHADOW_TRUESHADOW_SET_USEGLOBALANGLE_OFFSET UNITYSDK_OFFSET(0x13CEDF30)
#define LETAI_TRUESHADOW_TRUESHADOW_SHOULDPERFORMWORKS_OFFSET UNITYSDK_OFFSET(0x13CEF0D0)
#define LETAI_TRUESHADOW_TRUESHADOW_TERMINATEINVALIDATOR_OFFSET UNITYSDK_OFFSET(0x13CEE9E0)
#define LETAI_TRUESHADOW_TRUESHADOW_TERMINATEPLUGINS_OFFSET UNITYSDK_OFFSET(0x13CF0590)
#define LETAI_TRUESHADOW_TRUESHADOW_UNITYENGINE_UI_ICANVASELEMENT_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x13CF1780)
#define LETAI_TRUESHADOW_TRUESHADOW_UNSETHIERACHYDIRTY_OFFSET UNITYSDK_OFFSET(0x13CEFA80)
#define LETAI_TRUESHADOW_TRUESHADOW__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CF1690)
#define LETAI_TRUESHADOW_TRUESHADOW__CTOR_OFFSET UNITYSDK_OFFSET(0x13CF2C50)
#define LETAI_TRUESHADOW_TRUESHADOW__INITINVALIDATOR_B__120_0_OFFSET UNITYSDK_OFFSET(0x13CF3140)
#define LETAI_TRUESHADOW_TRUESHADOW__INITINVALIDATOR_B__120_10_OFFSET UNITYSDK_OFFSET(0x13CF3170)
#define LETAI_TRUESHADOW_TRUESHADOW__INITINVALIDATOR_B__120_11_OFFSET UNITYSDK_OFFSET(0x13CF23A0)
#define LETAI_TRUESHADOW_TRUESHADOW__INITINVALIDATOR_B__120_1_OFFSET UNITYSDK_OFFSET(0x13CF5690)
#define LETAI_TRUESHADOW_TRUESHADOW__INITINVALIDATOR_B__120_2_OFFSET UNITYSDK_OFFSET(0x13CF55E0)
#define LETAI_TRUESHADOW_TRUESHADOW__INITINVALIDATOR_B__120_3_OFFSET UNITYSDK_OFFSET(0x13CF1610)
#define LETAI_TRUESHADOW_TRUESHADOW__INITINVALIDATOR_B__120_4_OFFSET UNITYSDK_OFFSET(0x13CF54B0)
#define LETAI_TRUESHADOW_TRUESHADOW__INITINVALIDATOR_B__120_5_OFFSET UNITYSDK_OFFSET(0x13CF5070)
#define LETAI_TRUESHADOW_TRUESHADOW__INITINVALIDATOR_B__120_7_OFFSET UNITYSDK_OFFSET(0x13CF4660)
#define LETAI_TRUESHADOW_TRUESHADOW__INITINVALIDATOR_B__120_8_OFFSET UNITYSDK_OFFSET(0x13CF4950)

namespace LeTai::TrueShadow
{
	inline static constexpr unsigned int TrueShadow_TypeDefinitionIndex = 60367;

	class TrueShadow : public ::UnityEngine::EventSystems::UIBehaviour
	{
	public:
		static ::UnityEngine::Color* StaticGet_DEFAULT_COLOR()
		{
			return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(TrueShadow_TypeDefinitionIndex)->GetStaticField(0x9EDC, 1);
		}
		::System::Single size; // 0x20
		::System::Single spread; // 0x24
		::System::Boolean useGlobalAngle; // 0x28
		::System::Byte _padding0[0x3];
		::System::Single offsetAngle; // 0x2C
		::System::Single offsetDistance; // 0x30
		::UnityEngine::Vector2 offset; // 0x34
		::UnityEngine::Color color; // 0x3C
		::System::Boolean inset; // 0x4C
		::System::Byte _padding1[0x3];
		::LeTai::TrueShadow::BlendMode blendMode; // 0x50
		::System::Boolean useCasterAlpha; // 0x54
		::System::Boolean ignoreCasterColor; // 0x55
		::System::Byte _padding2[0x2];
		::LeTai::TrueShadow::ColorBleedMode colorBleedMode; // 0x58
		::System::Boolean disableFitCompensation; // 0x5C
		::System::Boolean shadowAsSibling; // 0x5D
		::System::Boolean cutout; // 0x5E
		::System::Boolean baked; // 0x5F
		::System::Boolean modifiedFromInspector; // 0x60
		::System::Byte _padding3[0x7];
		::System::Collections::Generic::List_1<::UnityEngine::Sprite*>* bakedShadows; // 0x68
		::LeTai::TrueShadow::ShadowRenderer* shadowRenderer; // 0x70
		::UnityEngine::Mesh* _SpriteMesh_k__BackingField; // 0x78
		::UnityEngine::UI::Graphic* _Graphic_k__BackingField; // 0x80
		::UnityEngine::CanvasRenderer* _CanvasRenderer_k__BackingField; // 0x88
		::UnityEngine::RectTransform* _RectTransform_k__BackingField; // 0x90
		::LeTai::TrueShadow::ShadowContainer* shadowContainer; // 0x98
		::System::Int32 customHash; // 0xA0
		::System::Boolean textureDirty; // 0xA4
		::System::Boolean layoutDirty; // 0xA5
		::System::Byte _padding4[0x2];
		::System::Int32 shadowIndex; // 0xA8
		::System::Boolean _HierachyDirty_k__BackingField; // 0xAC
		::System::Byte _padding5[0x3];
		::System::Action* checkHierarchyDirtiedDelegate; // 0xB0
		::Il2CppArray<::LeTai::TrueShadow::IChangeTracker*>* transformTrackers; // 0xB8
		::Il2CppArray<::LeTai::TrueShadow::ChangeTracker_1<::System::Int32>*>* hierachyTrackers; // 0xC0
		::LeTai::TrueShadow::PluginInterfaces::ITrueShadowCasterMaterialProvider* casterMaterialProvider; // 0xC8
		::LeTai::TrueShadow::PluginInterfaces::ITrueShadowCasterMaterialPropertiesModifier* casterMaterialPropertiesModifier; // 0xD0
		::LeTai::TrueShadow::PluginInterfaces::ITrueShadowCasterMeshModifier* casterMeshModifier; // 0xD8
		::LeTai::TrueShadow::PluginInterfaces::ITrueShadowCasterClearColorProvider* casterClearColorProvider; // 0xE0
		::LeTai::TrueShadow::PluginInterfaces::ITrueShadowRendererMaterialProvider* rendererMaterialProvider; // 0xE8
		::LeTai::TrueShadow::PluginInterfaces::ITrueShadowRendererMaterialModifier* rendererMaterialModifier; // 0xF0
		::LeTai::TrueShadow::PluginInterfaces::ITrueShadowRendererMeshModifier* rendererMeshModifier; // 0xF8
		::System::Collections::Generic::List_1<::UnityEngine::Color32>* meshColors; // 0x100
		::System::Collections::Generic::List_1<::UnityEngine::Color32>* meshColorsOpaque; // 0x108

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW__CTOR_OFFSET))(this);
		}

		::UnityEngine::UI::Graphic* get_Graphic()
		{
			return ((::UnityEngine::UI::Graphic*(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_GET_GRAPHIC_OFFSET))(this);
		}

		::System::Void set_UseGlobalAngle(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_SET_USEGLOBALANGLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void TerminateInvalidator()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_TERMINATEINVALIDATOR_OFFSET))(this);
		}

		::System::Void OnWillRenderCanvas()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_ONWILLRENDERCANVAS_OFFSET))(this);
		}

		::System::Void TerminatePlugins()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_TERMINATEPLUGINS_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_AWAKE_OFFSET))(this);
		}

		::System::Void ModifyMesh(::UnityEngine::Mesh* F4EB4AC59F63464E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_MODIFYMESH_OFFSET))(this, F4EB4AC59F63464E);
		}

		::System::Void Rebuild(::UnityEngine::UI::CanvasUpdate E5094263A45BCE29)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::CanvasUpdate))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_REBUILD_OFFSET))(this, E5094263A45BCE29);
		}

		::System::Void CheckTransformDirtied()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_CHECKTRANSFORMDIRTIED_OFFSET))(this);
		}

		::System::Single get_Spread()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_GET_SPREAD_OFFSET))(this);
		}

		::System::Single get_OffsetAngle()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_GET_OFFSETANGLE_OFFSET))(this);
		}

		::System::Void CopyTo(::UnityEngine::GameObject* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_COPYTO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SpriteMesh(::UnityEngine::Mesh* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_SET_SPRITEMESH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void LayoutComplete()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_LAYOUTCOMPLETE_OFFSET))(this);
		}

		::System::Boolean get_ShadowAsSibling()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_GET_SHADOWASSIBLING_OFFSET))(this);
		}

		::System::Void RefreshPlugins()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_REFRESHPLUGINS_OFFSET))(this);
		}

		::System::Int32 _InitInvalidator_b__120_3(::System::Int32 ECDDFC3D05167075)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW__INITINVALIDATOR_B__120_3_OFFSET))(this, ECDDFC3D05167075);
		}

		::System::Void set_Graphic(::UnityEngine::UI::Graphic* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Graphic*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_SET_GRAPHIC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_OffsetDistance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_GET_OFFSETDISTANCE_OFFSET))(this);
		}

		::System::Void OnRectTransformDimensionsChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET))(this);
		}

		::System::Void set_ShadowAsSibling(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_SET_SHADOWASSIBLING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void CheckHierarchyDirtied()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_CHECKHIERARCHYDIRTIED_OFFSET))(this);
		}

		::UnityEngine::Transform* UnityEngine_UI_ICanvasElement_get_transform()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_UNITYENGINE_UI_ICANVASELEMENT_GET_TRANSFORM_OFFSET))(this);
		}

		::System::Void set_OffsetAngle(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_SET_OFFSETANGLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void InitInvalidator()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_INITINVALIDATOR_OFFSET))(this);
		}

		::System::Void HandleRendererMaterialModified()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_HANDLERENDERERMATERIALMODIFIED_OFFSET))(this);
		}

		::System::Void set_Inset(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_SET_INSET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ModifyMesh_1(::UnityEngine::UI::VertexHelper* F3CA59C82ECDBCF1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_MODIFYMESH_1_OFFSET))(this, F3CA59C82ECDBCF1);
		}

		::UnityEngine::Vector3 _InitInvalidator_b__120_11(::UnityEngine::Vector3 ECDDFC3D05167075)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW__INITINVALIDATOR_B__120_11_OFFSET))(this, ECDDFC3D05167075);
		}

		::System::Void SetTextureDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_SETTEXTUREDIRTY_OFFSET))(this);
		}

		::System::Void set_Cutout(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_SET_CUTOUT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RectTransform(::UnityEngine::RectTransform* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_SET_RECTTRANSFORM_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Material* GetShadowRenderingMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_GETSHADOWRENDERINGMATERIAL_OFFSET))(this);
		}

		::System::Single get_Size()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_GET_SIZE_OFFSET))(this);
		}

		::System::Void set_Color(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_SET_COLOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ApplySerializedData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_APPLYSERIALIZEDDATA_OFFSET))(this);
		}

		::System::Boolean get_HierachyDirty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_GET_HIERACHYDIRTY_OFFSET))(this);
		}

		::UnityEngine::Mesh* get_SpriteMesh()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_GET_SPRITEMESH_OFFSET))(this);
		}

		::System::Void HandleRendererMaterialReplaced()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_HANDLERENDERERMATERIALREPLACED_OFFSET))(this);
		}

		::UnityEngine::RectTransform* get_RectTransform()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_GET_RECTTRANSFORM_OFFSET))(this);
		}

		::System::Void ModifyShadowCastingMaterialProperties(::UnityEngine::MaterialPropertyBlock* A6FD4E8DE44B173D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_MODIFYSHADOWCASTINGMATERIALPROPERTIES_OFFSET))(this, A6FD4E8DE44B173D);
		}

		::System::Int32 _InitInvalidator_b__120_0()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW__INITINVALIDATOR_B__120_0_OFFSET))(this);
		}

		::UnityEngine::Vector3 _InitInvalidator_b__120_10()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW__INITINVALIDATOR_B__120_10_OFFSET))(this);
		}

		::System::Void set_IgnoreCasterColor(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_SET_IGNORECASTERCOLOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_UseCasterAlpha()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_GET_USECASTERALPHA_OFFSET))(this);
		}

		::System::Boolean get_UsingRendererMaterialProvider()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_GET_USINGRENDERERMATERIALPROVIDER_OFFSET))(this);
		}

		::System::Void InitializePlugins()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_INITIALIZEPLUGINS_OFFSET))(this);
		}

		::UnityEngine::Material* GetShadowCastingMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_GETSHADOWCASTINGMATERIAL_OFFSET))(this);
		}

		::System::Void OnTransformParentChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_ONTRANSFORMPARENTCHANGED_OFFSET))(this);
		}

		::System::Void SetHierachyDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_SETHIERACHYDIRTY_OFFSET))(this);
		}

		::System::Void HandleCasterMaterialReplaced()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_HANDLECASTERMATERIALREPLACED_OFFSET))(this);
		}

		::System::Void ForgetSiblingIndexChanges()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_FORGETSIBLINGINDEXCHANGES_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_ONENABLE_OFFSET))(this);
		}

		::System::Boolean get_DisableFitCompensation()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_GET_DISABLEFITCOMPENSATION_OFFSET))(this);
		}

		::System::Void set_CanvasRenderer(::UnityEngine::CanvasRenderer* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::CanvasRenderer*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_SET_CANVASRENDERER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetLayoutDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_SETLAYOUTDIRTY_OFFSET))(this);
		}

		::System::Void set_HierachyDirty(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_SET_HIERACHYDIRTY_OFFSET))(this, E195662459BB85EA);
		}

		::LeTai::TrueShadow::ColorBleedMode get_ColorBleedMode()
		{
			return ((::LeTai::TrueShadow::ColorBleedMode(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_GET_COLORBLEEDMODE_OFFSET))(this);
		}

		::System::Void set_DisableFitCompensation(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_SET_DISABLEFITCOMPENSATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnGlobalAngleChanged(::System::Single F94EBBF50F4E7D67)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_ONGLOBALANGLECHANGED_OFFSET))(this, F94EBBF50F4E7D67);
		}

		::System::Boolean get_Cutout()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_GET_CUTOUT_OFFSET))(this);
		}

		::LeTai::TrueShadow::BlendMode get_BlendMode()
		{
			return ((::LeTai::TrueShadow::BlendMode(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_GET_BLENDMODE_OFFSET))(this);
		}

		::System::Void HandleCasterMaterialModified()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_HANDLECASTERMATERIALMODIFIED_OFFSET))(this);
		}

		::UnityEngine::Quaternion _InitInvalidator_b__120_7()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW__INITINVALIDATOR_B__120_7_OFFSET))(this);
		}

		::System::Void OnGraphicMaterialDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_ONGRAPHICMATERIALDIRTY_OFFSET))(this);
		}

		::System::Void CopyToTMPSubMeshes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_COPYTOTMPSUBMESHES_OFFSET))(this);
		}

		::System::Boolean get_IgnoreCasterColor()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_GET_IGNORECASTERCOLOR_OFFSET))(this);
		}

		::System::Boolean ShouldPerformWorks()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_SHOULDPERFORMWORKS_OFFSET))(this);
		}

		::System::Void OnDidApplyAnimationProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET))(this);
		}

		::System::Void GraphicUpdateComplete()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_GRAPHICUPDATECOMPLETE_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_Offset()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_GET_OFFSET_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_ONDISABLE_OFFSET))(this);
		}

		::UnityEngine::Quaternion _InitInvalidator_b__120_8(::UnityEngine::Quaternion ECDDFC3D05167075)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW__INITINVALIDATOR_B__120_8_OFFSET))(this, ECDDFC3D05167075);
		}

		::UnityEngine::CanvasRenderer* get_CanvasRenderer()
		{
			return ((::UnityEngine::CanvasRenderer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_GET_CANVASRENDERER_OFFSET))(this);
		}

		::System::Void set_Size(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_SET_SIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_CustomHash()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_GET_CUSTOMHASH_OFFSET))(this);
		}

		::System::Void set_ColorBleedMode(::LeTai::TrueShadow::ColorBleedMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::LeTai::TrueShadow::ColorBleedMode))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_SET_COLORBLEEDMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CustomHash(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_SET_CUSTOMHASH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ModifyShadowCastingMesh(::UnityEngine::Mesh* F4EB4AC59F63464E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_MODIFYSHADOWCASTINGMESH_OFFSET))(this, F4EB4AC59F63464E);
		}

		::System::Void ModifyShadowRendererMaterial(::UnityEngine::Material* A6EA921AEC4D1F93)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_MODIFYSHADOWRENDERERMATERIAL_OFFSET))(this, A6EA921AEC4D1F93);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_ONDESTROY_OFFSET))(this);
		}

		::UnityEngine::Vector3 _InitInvalidator_b__120_5(::UnityEngine::Vector3 ECDDFC3D05167075)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW__INITINVALIDATOR_B__120_5_OFFSET))(this, ECDDFC3D05167075);
		}

		::System::Void MakeOpaque(::UnityEngine::Mesh* F4EB4AC59F63464E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_MAKEOPAQUE_OFFSET))(this, F4EB4AC59F63464E);
		}

		::System::Void CopyTo_1(::LeTai::TrueShadow::TrueShadow* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::LeTai::TrueShadow::TrueShadow*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_COPYTO_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::UnityEngine::Texture* get_Content()
		{
			return ((::UnityEngine::Texture*(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_GET_CONTENT_OFFSET))(this);
		}

		::UnityEngine::Color get_ClearColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_GET_CLEARCOLOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 _InitInvalidator_b__120_4()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW__INITINVALIDATOR_B__120_4_OFFSET))(this);
		}

		::System::Void SetLayoutTextureDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_SETLAYOUTTEXTUREDIRTY_OFFSET))(this);
		}

		::UnityEngine::Color get_Color()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_GET_COLOR_OFFSET))(this);
		}

		::System::Void set_BlendMode(::LeTai::TrueShadow::BlendMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::LeTai::TrueShadow::BlendMode))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_SET_BLENDMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ModifyShadowRendererMesh(::UnityEngine::UI::VertexHelper* E7870EDF816BAB54)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_MODIFYSHADOWRENDERERMESH_OFFSET))(this, E7870EDF816BAB54);
		}

		::System::Boolean get_Inset()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_GET_INSET_OFFSET))(this);
		}

		::System::Boolean get_UseGlobalAngle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_GET_USEGLOBALANGLE_OFFSET))(this);
		}

		::System::Int32 _InitInvalidator_b__120_2()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW__INITINVALIDATOR_B__120_2_OFFSET))(this);
		}

		::System::Int32 _InitInvalidator_b__120_1(::System::Int32 ECDDFC3D05167075)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW__INITINVALIDATOR_B__120_1_OFFSET))(this, ECDDFC3D05167075);
		}

		::System::Void set_OffsetDistance(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_SET_OFFSETDISTANCE_OFFSET))(this, E195662459BB85EA);
		}

		::LeTai::TrueShadow::ShadowContainer* get_ShadowContainer()
		{
			return ((::LeTai::TrueShadow::ShadowContainer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_GET_SHADOWCONTAINER_OFFSET))(this);
		}

		::System::Void set_UseCasterAlpha(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_SET_USECASTERALPHA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_LATEUPDATE_OFFSET))(this);
		}

		::System::Void UnSetHierachyDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_UNSETHIERACHYDIRTY_OFFSET))(this);
		}

		::System::Void set_Spread(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_TRUESHADOW_SET_SPREAD_OFFSET))(this, E195662459BB85EA);
		}
	};
}
