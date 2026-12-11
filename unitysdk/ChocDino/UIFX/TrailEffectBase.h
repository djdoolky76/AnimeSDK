#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/BlendMode.h"
#include "unitysdk/ChocDino/UIFX/TrailStrengthMode.h"
#include "unitysdk/ChocDino/UIFX/VertexModifierSource.h"
#include "unitysdk/UnityEngine/EventSystems/UIBehaviour.h"

namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class CanvasRenderer; }
namespace UnityEngine { class Gradient; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine::UI { class Graphic; }
namespace UnityEngine::UI { class MaskableGraphic; }
namespace UnityEngine::UI { class VertexHelper; }

#define CHOCDINO_UIFX_TRAILEFFECTBASE_CANAPPLY_OFFSET UNITYSDK_OFFSET(0xD7D74C0)
#define CHOCDINO_UIFX_TRAILEFFECTBASE_GET_ALPHACURVE_OFFSET UNITYSDK_OFFSET(0xD7E5920)
#define CHOCDINO_UIFX_TRAILEFFECTBASE_GET_BLENDMODE_OFFSET UNITYSDK_OFFSET(0xD7E5930)
#define CHOCDINO_UIFX_TRAILEFFECTBASE_GET_CANVASRENDERCOMPONENT_OFFSET UNITYSDK_OFFSET(0xD7D6D30)
#define CHOCDINO_UIFX_TRAILEFFECTBASE_GET_DAMPINGBACK_OFFSET UNITYSDK_OFFSET(0xD7E5A40)
#define CHOCDINO_UIFX_TRAILEFFECTBASE_GET_DAMPINGFRONT_OFFSET UNITYSDK_OFFSET(0xD7E5910)
#define CHOCDINO_UIFX_TRAILEFFECTBASE_GET_DELTATIME_OFFSET UNITYSDK_OFFSET(0xD7D7710)
#define CHOCDINO_UIFX_TRAILEFFECTBASE_GET_GRADIENTOFFSETSPEED_OFFSET UNITYSDK_OFFSET(0xD7E5B10)
#define CHOCDINO_UIFX_TRAILEFFECTBASE_GET_GRADIENTOFFSET_OFFSET UNITYSDK_OFFSET(0xD7E59A0)
#define CHOCDINO_UIFX_TRAILEFFECTBASE_GET_GRADIENTSCALE_OFFSET UNITYSDK_OFFSET(0xD7E5A50)
#define CHOCDINO_UIFX_TRAILEFFECTBASE_GET_GRADIENT_OFFSET UNITYSDK_OFFSET(0xD7E5B70)
#define CHOCDINO_UIFX_TRAILEFFECTBASE_GET_GRAPHICCOMPONENT_OFFSET UNITYSDK_OFFSET(0xD7D7240)
#define CHOCDINO_UIFX_TRAILEFFECTBASE_GET_IGNORETIMESCALE_OFFSET UNITYSDK_OFFSET(0xD7E5AC0)
#define CHOCDINO_UIFX_TRAILEFFECTBASE_GET_LAYERCOUNT_OFFSET UNITYSDK_OFFSET(0xD7E5B20)
#define CHOCDINO_UIFX_TRAILEFFECTBASE_GET_MASKABLEGRAPHICCOMPONENT_OFFSET UNITYSDK_OFFSET(0xD7D6BA0)
#define CHOCDINO_UIFX_TRAILEFFECTBASE_GET_SHOWTRAILONLY_OFFSET UNITYSDK_OFFSET(0xD7E5AB0)
#define CHOCDINO_UIFX_TRAILEFFECTBASE_GET_STRENGTHMODE_OFFSET UNITYSDK_OFFSET(0xD7E58D0)
#define CHOCDINO_UIFX_TRAILEFFECTBASE_GET_STRENGTH_OFFSET UNITYSDK_OFFSET(0xD7E5980)
#define CHOCDINO_UIFX_TRAILEFFECTBASE_GET_VERTEXMODIFIERSOURCE_OFFSET UNITYSDK_OFFSET(0xD7E5A70)
#define CHOCDINO_UIFX_TRAILEFFECTBASE_ISTRACKINGTRANSFORM_OFFSET UNITYSDK_OFFSET(0xD7D6520)
#define CHOCDINO_UIFX_TRAILEFFECTBASE_ISTRACKINGVERTICES_OFFSET UNITYSDK_OFFSET(0xD7D6530)
#define CHOCDINO_UIFX_TRAILEFFECTBASE_MODIFYMESH_1_OFFSET UNITYSDK_OFFSET(0xD7E5AD0)
#define CHOCDINO_UIFX_TRAILEFFECTBASE_MODIFYMESH_OFFSET UNITYSDK_OFFSET(0xD7E59B0)
#define CHOCDINO_UIFX_TRAILEFFECTBASE_ONCANVASHIERARCHYCHANGED_OFFSET UNITYSDK_OFFSET(0xD7E5B30)
#define CHOCDINO_UIFX_TRAILEFFECTBASE_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0xD7E58F0)
#define CHOCDINO_UIFX_TRAILEFFECTBASE_RESETMOTION_OFFSET UNITYSDK_OFFSET(0xD7E5990)
#define CHOCDINO_UIFX_TRAILEFFECTBASE_SETDIRTY_OFFSET UNITYSDK_OFFSET(0xD7E5AF0)
#define CHOCDINO_UIFX_TRAILEFFECTBASE_SET_ALPHACURVE_OFFSET UNITYSDK_OFFSET(0xD7E5960)
#define CHOCDINO_UIFX_TRAILEFFECTBASE_SET_BLENDMODE_OFFSET UNITYSDK_OFFSET(0xD7E58C0)
#define CHOCDINO_UIFX_TRAILEFFECTBASE_SET_DAMPINGBACK_OFFSET UNITYSDK_OFFSET(0xD7E5970)
#define CHOCDINO_UIFX_TRAILEFFECTBASE_SET_DAMPINGFRONT_OFFSET UNITYSDK_OFFSET(0xD7E5940)
#define CHOCDINO_UIFX_TRAILEFFECTBASE_SET_GRADIENTOFFSETSPEED_OFFSET UNITYSDK_OFFSET(0xD7E5AE0)
#define CHOCDINO_UIFX_TRAILEFFECTBASE_SET_GRADIENTOFFSET_OFFSET UNITYSDK_OFFSET(0xD7E5A30)
#define CHOCDINO_UIFX_TRAILEFFECTBASE_SET_GRADIENTSCALE_OFFSET UNITYSDK_OFFSET(0xD7E58B0)
#define CHOCDINO_UIFX_TRAILEFFECTBASE_SET_GRADIENT_OFFSET UNITYSDK_OFFSET(0xD7E5B00)
#define CHOCDINO_UIFX_TRAILEFFECTBASE_SET_IGNORETIMESCALE_OFFSET UNITYSDK_OFFSET(0xD7E58E0)
#define CHOCDINO_UIFX_TRAILEFFECTBASE_SET_LAYERCOUNT_OFFSET UNITYSDK_OFFSET(0xD7E5AA0)
#define CHOCDINO_UIFX_TRAILEFFECTBASE_SET_SHOWTRAILONLY_OFFSET UNITYSDK_OFFSET(0xD7E5A60)
#define CHOCDINO_UIFX_TRAILEFFECTBASE_SET_STRENGTHMODE_OFFSET UNITYSDK_OFFSET(0xD7E5950)
#define CHOCDINO_UIFX_TRAILEFFECTBASE_SET_STRENGTH_OFFSET UNITYSDK_OFFSET(0xD7E5A80)
#define CHOCDINO_UIFX_TRAILEFFECTBASE_SET_VERTEXMODIFIERSOURCE_OFFSET UNITYSDK_OFFSET(0xD7E5A10)
#define CHOCDINO_UIFX_TRAILEFFECTBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xD7D77B0)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int TrailEffectBase_TypeDefinitionIndex = 57820;

	class TrailEffectBase : public ::UnityEngine::EventSystems::UIBehaviour
	{
	public:
		static ::System::Boolean* StaticGet__IgnoreTimeScale_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(TrailEffectBase_TypeDefinitionIndex)->GetStaticField(0x9958, 1);
		}
		::System::Int32 _layerCount; // 0x20
		::System::Single _dampingFront; // 0x24
		::System::Single _dampingBack; // 0x28
		::System::Byte _padding0[0x4];
		::UnityEngine::AnimationCurve* _alphaCurve; // 0x30
		::ChocDino::UIFX::VertexModifierSource _vertexModifierSource; // 0x38
		::System::Byte _padding1[0x4];
		::UnityEngine::Gradient* _gradient; // 0x40
		::System::Single _gradientOffset; // 0x48
		::System::Single _gradientScale; // 0x4C
		::System::Single _gradientOffsetSpeed; // 0x50
		::System::Boolean _showTrailOnly; // 0x54
		::System::Byte _padding2[0x3];
		::ChocDino::UIFX::BlendMode _blendMode; // 0x58
		::ChocDino::UIFX::TrailStrengthMode _strengthMode; // 0x5C
		::System::Single _strength; // 0x60
		::System::Byte _padding3[0x4];
		::UnityEngine::UI::Graphic* _graphic; // 0x68
		::UnityEngine::UI::MaskableGraphic* _maskableGraphic; // 0x70
		::UnityEngine::CanvasRenderer* _canvasRenderer; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE__CTOR_OFFSET))(this);
		}

		::System::Void set_GradientScale(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_SET_GRADIENTSCALE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BlendMode(::ChocDino::UIFX::BlendMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::BlendMode))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_SET_BLENDMODE_OFFSET))(this, E195662459BB85EA);
		}

		::ChocDino::UIFX::TrailStrengthMode get_StrengthMode()
		{
			return ((::ChocDino::UIFX::TrailStrengthMode(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_GET_STRENGTHMODE_OFFSET))(this);
		}

		static ::System::Void set_IgnoreTimeScale(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_SET_IGNORETIMESCALE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single get_DeltaTime()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_GET_DELTATIME_OFFSET))();
		}

		::System::Void OnDidApplyAnimationProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET))(this);
		}

		::System::Single get_DampingFront()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_GET_DAMPINGFRONT_OFFSET))(this);
		}

		::UnityEngine::AnimationCurve* get_AlphaCurve()
		{
			return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_GET_ALPHACURVE_OFFSET))(this);
		}

		::ChocDino::UIFX::BlendMode get_BlendMode()
		{
			return ((::ChocDino::UIFX::BlendMode(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_GET_BLENDMODE_OFFSET))(this);
		}

		::System::Void set_DampingFront(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_SET_DAMPINGFRONT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_StrengthMode(::ChocDino::UIFX::TrailStrengthMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::TrailStrengthMode))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_SET_STRENGTHMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AlphaCurve(::UnityEngine::AnimationCurve* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_SET_ALPHACURVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DampingBack(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_SET_DAMPINGBACK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsTrackingTransform()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_ISTRACKINGTRANSFORM_OFFSET))(this);
		}

		::UnityEngine::CanvasRenderer* get_CanvasRenderComponent()
		{
			return ((::UnityEngine::CanvasRenderer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_GET_CANVASRENDERCOMPONENT_OFFSET))(this);
		}

		::UnityEngine::UI::MaskableGraphic* get_MaskableGraphicComponent()
		{
			return ((::UnityEngine::UI::MaskableGraphic*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_GET_MASKABLEGRAPHICCOMPONENT_OFFSET))(this);
		}

		::System::Single get_Strength()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_GET_STRENGTH_OFFSET))(this);
		}

		::System::Void ResetMotion()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_RESETMOTION_OFFSET))(this);
		}

		::System::Single get_GradientOffset()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_GET_GRADIENTOFFSET_OFFSET))(this);
		}

		::System::Void ModifyMesh(::UnityEngine::Mesh* F4EB4AC59F63464E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_MODIFYMESH_OFFSET))(this, F4EB4AC59F63464E);
		}

		::System::Void set_VertexModifierSource(::ChocDino::UIFX::VertexModifierSource E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::VertexModifierSource))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_SET_VERTEXMODIFIERSOURCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GradientOffset(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_SET_GRADIENTOFFSET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_DampingBack()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_GET_DAMPINGBACK_OFFSET))(this);
		}

		::UnityEngine::UI::Graphic* get_GraphicComponent()
		{
			return ((::UnityEngine::UI::Graphic*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_GET_GRAPHICCOMPONENT_OFFSET))(this);
		}

		::System::Single get_GradientScale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_GET_GRADIENTSCALE_OFFSET))(this);
		}

		::System::Void set_ShowTrailOnly(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_SET_SHOWTRAILONLY_OFFSET))(this, E195662459BB85EA);
		}

		::ChocDino::UIFX::VertexModifierSource get_VertexModifierSource()
		{
			return ((::ChocDino::UIFX::VertexModifierSource(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_GET_VERTEXMODIFIERSOURCE_OFFSET))(this);
		}

		::System::Void set_Strength(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_SET_STRENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LayerCount(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_SET_LAYERCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_ShowTrailOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_GET_SHOWTRAILONLY_OFFSET))(this);
		}

		static ::System::Boolean get_IgnoreTimeScale()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_GET_IGNORETIMESCALE_OFFSET))();
		}

		::System::Void ModifyMesh_1(::UnityEngine::UI::VertexHelper* BF7991EF274D9E07)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_MODIFYMESH_1_OFFSET))(this, BF7991EF274D9E07);
		}

		::System::Void set_GradientOffsetSpeed(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_SET_GRADIENTOFFSETSPEED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean CanApply()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_CANAPPLY_OFFSET))(this);
		}

		::System::Void SetDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_SETDIRTY_OFFSET))(this);
		}

		::System::Void set_Gradient(::UnityEngine::Gradient* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Gradient*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_SET_GRADIENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_GradientOffsetSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_GET_GRADIENTOFFSETSPEED_OFFSET))(this);
		}

		::System::Boolean IsTrackingVertices()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_ISTRACKINGVERTICES_OFFSET))(this);
		}

		::System::Int32 get_LayerCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_GET_LAYERCOUNT_OFFSET))(this);
		}

		::System::Void OnCanvasHierarchyChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_ONCANVASHIERARCHYCHANGED_OFFSET))(this);
		}

		::UnityEngine::Gradient* get_Gradient()
		{
			return ((::UnityEngine::Gradient*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_TRAILEFFECTBASE_GET_GRADIENT_OFFSET))(this);
		}
	};
}
