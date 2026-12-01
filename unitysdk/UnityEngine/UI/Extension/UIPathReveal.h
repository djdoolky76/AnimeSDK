#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/UnityEngine/EventSystems/UIBehaviour.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Material; }
namespace UnityEngine::UI { class Graphic; }

#define UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_EVALUATEPATH_1_OFFSET UNITYSDK_OFFSET(0x1CABA620)
#define UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_EVALUATEPATH_OFFSET UNITYSDK_OFFSET(0x1CABA540)
#define UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_EVALUATESEGMENT_OFFSET UNITYSDK_OFFSET(0x1CABAB90)
#define UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_GETGRADIENTPARAMS_OFFSET UNITYSDK_OFFSET(0x1CABB090)
#define UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_GETMETRIC_OFFSET UNITYSDK_OFFSET(0x1CABAEB0)
#define UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_GETMODIFIEDMATERIALPOST_OFFSET UNITYSDK_OFFSET(0x1CABC2A0)
#define UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_GETMODIFIEDMATERIAL_OFFSET UNITYSDK_OFFSET(0x1CABBBF0)
#define UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_GET_EFFECTIVEPROGRESS_OFFSET UNITYSDK_OFFSET(0x1CAB9A20)
#define UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_GET_GRAPHIC_OFFSET UNITYSDK_OFFSET(0x1CAB9670)
#define UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_GET_ISPATHVALID_OFFSET UNITYSDK_OFFSET(0x1CABA160)
#define UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_GET_P0_OFFSET UNITYSDK_OFFSET(0x1CABA120)
#define UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_GET_P1_OFFSET UNITYSDK_OFFSET(0x1CABA130)
#define UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_GET_P2_OFFSET UNITYSDK_OFFSET(0x1CABA140)
#define UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_GET_P3_OFFSET UNITYSDK_OFFSET(0x1CABA150)
#define UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_GET_PATHRECT_OFFSET UNITYSDK_OFFSET(0x1CAB9F30)
#define UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0x1CAB9840)
#define UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_GET_REFERENCESIZE_OFFSET UNITYSDK_OFFSET(0x1CAB9AA0)
#define UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_MODIFIERSORTORDER_OFFSET UNITYSDK_OFFSET(0x1CABC260)
#define UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_ONCANVASHIERARCHYCHANGED_OFFSET UNITYSDK_OFFSET(0x1CABB670)
#define UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1CABB950)
#define UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1CABB730)
#define UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1CABB290)
#define UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1CABB220)
#define UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET UNITYSDK_OFFSET(0x1CABB450)
#define UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_PATHDIRECTION_OFFSET UNITYSDK_OFFSET(0x1CABA450)
#define UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_REFRESH_OFFSET UNITYSDK_OFFSET(0x1CABA2C0)
#define UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_SETPOINT_OFFSET UNITYSDK_OFFSET(0x1CABA230)
#define UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_SET_PROGRESS_OFFSET UNITYSDK_OFFSET(0x1CAB9850)
#define UNITYENGINE_UI_EXTENSION_UIPATHREVEAL__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CABCCB0)
#define UNITYENGINE_UI_EXTENSION_UIPATHREVEAL__CTOR_OFFSET UNITYSDK_OFFSET(0x1CABCB90)
#define UNITYENGINE_UI_EXTENSION_UIPATHREVEAL___BASE_ONCANVASHIERARCHYCHANGED_OFFSET UNITYSDK_OFFSET(0x1CABCE00)
#define UNITYENGINE_UI_EXTENSION_UIPATHREVEAL___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1CABCE90)
#define UNITYENGINE_UI_EXTENSION_UIPATHREVEAL___BASE_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1CABCF20)
#define UNITYENGINE_UI_EXTENSION_UIPATHREVEAL___BASE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1CABCFB0)
#define UNITYENGINE_UI_EXTENSION_UIPATHREVEAL___BASE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1CABD040)
#define UNITYENGINE_UI_EXTENSION_UIPATHREVEAL___BASE_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET UNITYSDK_OFFSET(0x1CABD0D0)

namespace UnityEngine::UI::Extension
{
	inline static constexpr unsigned int UIPathReveal_TypeDefinitionIndex = 52025;

	class UIPathReveal : public ::UnityEngine::EventSystems::UIBehaviour
	{
	public:
		static ::System::Int32* StaticGet_UVSetId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIPathReveal_TypeDefinitionIndex)->GetStaticField(0x14F40);
		}
		static ::System::Int32* StaticGet_P1Id()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIPathReveal_TypeDefinitionIndex)->GetStaticField(0x14F44);
		}
		static ::System::Int32* StaticGet_P3Id()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIPathReveal_TypeDefinitionIndex)->GetStaticField(0x14F48);
		}
		static ::System::Int32* StaticGet_GradientMirrorId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIPathReveal_TypeDefinitionIndex)->GetStaticField(0x14F4C);
		}
		static ::System::Int32* StaticGet_GradientEndColorId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIPathReveal_TypeDefinitionIndex)->GetStaticField(0x14F50);
		}
		static ::System::Int32* StaticGet_GradientParamsId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIPathReveal_TypeDefinitionIndex)->GetStaticField(0x14F54);
		}
		static ::System::Int32* StaticGet_P0Id()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIPathReveal_TypeDefinitionIndex)->GetStaticField(0x14F58);
		}
		static ::System::Int32* StaticGet_GradientUVSpeedId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIPathReveal_TypeDefinitionIndex)->GetStaticField(0x14F5C);
		}
		static ::System::Int32* StaticGet_ProgressId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIPathReveal_TypeDefinitionIndex)->GetStaticField(0x14F60);
		}
		static ::System::Int32* StaticGet_MetricId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIPathReveal_TypeDefinitionIndex)->GetStaticField(0x14F64);
		}
		static ::System::Int32* StaticGet_ReferenceSizeId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIPathReveal_TypeDefinitionIndex)->GetStaticField(0x14F68);
		}
		static ::System::Int32* StaticGet_GradientSmoothRampId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIPathReveal_TypeDefinitionIndex)->GetStaticField(0x14F6C);
		}
		static ::System::Int32* StaticGet_P2Id()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIPathReveal_TypeDefinitionIndex)->GetStaticField(0x14F70);
		}
		static ::System::Int32* StaticGet_GradientStartColorId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIPathReveal_TypeDefinitionIndex)->GetStaticField(0x14F74);
		}
		static ::System::Int32* StaticGet_GradientEnabledId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIPathReveal_TypeDefinitionIndex)->GetStaticField(0x14F78);
		}
		// static const ::System::String* MaterialPath; // 0x0
		::System::Single m_Progress; // 0x18
		::System::Boolean m_UseProgressCurve; // 0x1C
		::System::Byte _padding0[0x3];
		::UnityEngine::AnimationCurve* m_ProgressCurve; // 0x20
		::System::Boolean m_AutoReferenceSize; // 0x28
		::System::Byte _padding1[0x3];
		::UnityEngine::Vector2 m_ReferenceSize; // 0x2C
		::UnityEngine::Vector2 m_P0; // 0x34
		::UnityEngine::Vector2 m_P1; // 0x3C
		::UnityEngine::Vector2 m_P2; // 0x44
		::UnityEngine::Vector2 m_P3; // 0x4C
		::System::Boolean m_GradientEnabled; // 0x54
		::System::Byte _padding2[0x3];
		::System::Single m_GradientAngle; // 0x58
		::UnityEngine::Color m_GradientStartColor; // 0x5C
		::UnityEngine::Color m_GradientEndColor; // 0x6C
		::System::Single m_GradientTiling; // 0x7C
		::System::Single m_GradientOffset; // 0x80
		::System::Single m_GradientUVSpeed; // 0x84
		::System::Boolean m_GradientMirror; // 0x88
		::System::Boolean m_GradientSmoothRamp; // 0x89
		::System::Byte _padding3[0x6];
		::UnityEngine::Material* m_ModifiedMaterial; // 0x90
		::Foundation::AssetRequestHandle m_MaterialHandle; // 0x98
		::System::Boolean m_MaterialLoaded; // 0xB8
		::System::Boolean m_LoadFailed; // 0xB9
		::System::Byte _padding4[0x6];
		::UnityEngine::UI::Graphic* m_Graphic; // 0xC0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIPATHREVEAL__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIPATHREVEAL__CCTOR_OFFSET))();
		}

		::UnityEngine::UI::Graphic* get_graphic()
		{
			return ((::UnityEngine::UI::Graphic*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_GET_GRAPHIC_OFFSET))(this);
		}

		::System::Single get_Progress()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_GET_PROGRESS_OFFSET))(this);
		}

		::System::Void set_Progress(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_SET_PROGRESS_OFFSET))(this, value);
		}

		::System::Single get_EffectiveProgress()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_GET_EFFECTIVEPROGRESS_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_ReferenceSize()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_GET_REFERENCESIZE_OFFSET))(this);
		}

		::UnityEngine::Rect get_PathRect()
		{
			return ((::UnityEngine::Rect(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_GET_PATHRECT_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_P0()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_GET_P0_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_P1()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_GET_P1_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_P2()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_GET_P2_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_P3()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_GET_P3_OFFSET))(this);
		}

		::System::Boolean get_IsPathValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_GET_ISPATHVALID_OFFSET))(this);
		}

		::System::Void SetPoint(::System::Int32 index, ::UnityEngine::Vector2 point)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_SETPOINT_OFFSET))(this, index, point);
		}

		static ::UnityEngine::Vector2 PathDirection(::UnityEngine::Vector2 direction, ::UnityEngine::Vector2 fallback)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_PATHDIRECTION_OFFSET))(direction, fallback);
		}

		::System::Void EvaluatePath(::System::Single progress, ::UnityEngine::Vector2& position, ::UnityEngine::Vector2& tangent)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Vector2&, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_EVALUATEPATH_OFFSET))(this, progress, position, tangent);
		}

		static ::System::Void EvaluatePath_1(::UnityEngine::Vector2 a, ::UnityEngine::Vector2 b, ::UnityEngine::Vector2 c, ::UnityEngine::Vector2 d, ::System::Single progress, ::UnityEngine::Vector2& position, ::UnityEngine::Vector2& tangent)
		{
			return ((::System::Void(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::Vector2&, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_EVALUATEPATH_1_OFFSET))(a, b, c, d, progress, position, tangent);
		}

		static ::System::Void EvaluateSegment(::UnityEngine::Vector2 p1, ::UnityEngine::Vector2 p2, ::UnityEngine::Vector2 m1, ::UnityEngine::Vector2 m2, ::System::Single u, ::System::Single span, ::UnityEngine::Vector2& position, ::UnityEngine::Vector2& tangent)
		{
			return ((::System::Void(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Single, ::UnityEngine::Vector2&, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_EVALUATESEGMENT_OFFSET))(p1, p2, m1, m2, u, span, position, tangent);
		}

		::System::Void Refresh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_REFRESH_OFFSET))(this);
		}

		::UnityEngine::Vector4 GetMetric()
		{
			return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_GETMETRIC_OFFSET))(this);
		}

		static ::UnityEngine::Vector4 GetGradientParams(::System::Single angle, ::UnityEngine::Vector2 size, ::System::Single tiling, ::System::Single offset)
		{
			return ((::UnityEngine::Vector4(*)(::System::Single, ::UnityEngine::Vector2, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_GETGRADIENTPARAMS_OFFSET))(angle, size, tiling, offset);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnRectTransformDimensionsChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET))(this);
		}

		::System::Void OnCanvasHierarchyChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_ONCANVASHIERARCHYCHANGED_OFFSET))(this);
		}

		::System::Void OnDidApplyAnimationProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_ONDESTROY_OFFSET))(this);
		}

		::UnityEngine::Material* GetModifiedMaterial(::UnityEngine::Material* baseMaterial)
		{
			return ((::UnityEngine::Material*(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_GETMODIFIEDMATERIAL_OFFSET))(this, baseMaterial);
		}

		::System::Int32 ModifierSortOrder()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_MODIFIERSORTORDER_OFFSET))(this);
		}

		::System::Void GetModifiedMaterialPost(::UnityEngine::Material* baseMaterial)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIPATHREVEAL_GETMODIFIEDMATERIALPOST_OFFSET))(this, baseMaterial);
		}

		::System::Void __base_OnCanvasHierarchyChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIPATHREVEAL___BASE_ONCANVASHIERARCHYCHANGED_OFFSET))(this);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIPATHREVEAL___BASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnDidApplyAnimationProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIPATHREVEAL___BASE_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET))(this);
		}

		::System::Void __base_OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIPATHREVEAL___BASE_ONDISABLE_OFFSET))(this);
		}

		::System::Void __base_OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIPATHREVEAL___BASE_ONENABLE_OFFSET))(this);
		}

		::System::Void __base_OnRectTransformDimensionsChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIPATHREVEAL___BASE_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET))(this);
		}
	};
}
