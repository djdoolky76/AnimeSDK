#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/EventSystems/UIBehaviour.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Graphic; }
namespace UnityEngine::UI { class Slider; }

#define UIROUNDCAPPROGRESS_EVALUATEANGLE_OFFSET UNITYSDK_OFFSET(0x8D66C80)
#define UIROUNDCAPPROGRESS_EVALUATELOCALPOSITION_OFFSET UNITYSDK_OFFSET(0x8D67E20)
#define UIROUNDCAPPROGRESS_GETMODIFIEDMATERIAL_OFFSET UNITYSDK_OFFSET(0x8D66D70)
#define UIROUNDCAPPROGRESS_GETRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x8D676D0)
#define UIROUNDCAPPROGRESS_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x8D67830)
#define UIROUNDCAPPROGRESS_ONENABLE_OFFSET UNITYSDK_OFFSET(0x8D68860)
#define UIROUNDCAPPROGRESS_ONSLIDERVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x8D673A0)
#define UIROUNDCAPPROGRESS_REFRESHMATERIALPROPERTIES_OFFSET UNITYSDK_OFFSET(0x8D66F80)
#define UIROUNDCAPPROGRESS_SETMARKERPOSITIONANDROTATION_OFFSET UNITYSDK_OFFSET(0x8D68100)
#define UIROUNDCAPPROGRESS_SETMARKERPOSITION_OFFSET UNITYSDK_OFFSET(0x8D67B20)
#define UIROUNDCAPPROGRESS_SETPROGRESS_OFFSET UNITYSDK_OFFSET(0x8D67560)
#define UIROUNDCAPPROGRESS__CCTOR_OFFSET UNITYSDK_OFFSET(0x8D68780)
#define UIROUNDCAPPROGRESS__CTOR_OFFSET UNITYSDK_OFFSET(0x8D67500)
#define UIROUNDCAPPROGRESS___IFIXBASEPROXY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x8D68B00)
#define UIROUNDCAPPROGRESS___IFIXBASEPROXY_ONENABLE_OFFSET UNITYSDK_OFFSET(0x8D67550)

inline static constexpr unsigned int UIRoundCapProgress_TypeDefinitionIndex = 21183;

class UIRoundCapProgress : public ::UnityEngine::EventSystems::UIBehaviour
{
public:
	static ::System::Int32* StaticGet_ArcLineWidthId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRoundCapProgress_TypeDefinitionIndex)->GetStaticField(0x63B4, 1);
	}
	static ::System::Int32* StaticGet_ClockwiseId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRoundCapProgress_TypeDefinitionIndex)->GetStaticField(0x63B8, 1);
	}
	static ::System::Int32* StaticGet_TotalAngleId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRoundCapProgress_TypeDefinitionIndex)->GetStaticField(0x63BC, 1);
	}
	static ::System::Int32* StaticGet_FillColorId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRoundCapProgress_TypeDefinitionIndex)->GetStaticField(0x63C0, 1);
	}
	static ::System::Int32* StaticGet_ProgressId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRoundCapProgress_TypeDefinitionIndex)->GetStaticField(0x63C4, 1);
	}
	static ::System::Int32* StaticGet_TrackColorId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRoundCapProgress_TypeDefinitionIndex)->GetStaticField(0x63C8, 1);
	}
	static ::System::Int32* StaticGet_StartAngleId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRoundCapProgress_TypeDefinitionIndex)->GetStaticField(0x63CC, 1);
	}
	static ::System::Int32* StaticGet_ImageSizeId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRoundCapProgress_TypeDefinitionIndex)->GetStaticField(0x63D0, 1);
	}
	static ::System::Int32* StaticGet_CircleRadiusId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRoundCapProgress_TypeDefinitionIndex)->GetStaticField(0x63D4, 1);
	}
	static ::System::Int32* StaticGet_SoftEdgeId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRoundCapProgress_TypeDefinitionIndex)->GetStaticField(0x63D8, 1);
	}
	static ::System::Int32* StaticGet_CircleCenterId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRoundCapProgress_TypeDefinitionIndex)->GetStaticField(0x63DC, 1);
	}
	::UnityEngine::UI::Slider* sourceSlider; // 0x20
	::UnityEngine::Vector2 circleCenter; // 0x28
	::System::Single circleRadius; // 0x30
	::System::Single arcLineWidth; // 0x34
	::System::Single progress; // 0x38
	::System::Single startAngle; // 0x3C
	::System::Single totalAngle; // 0x40
	::System::Boolean clockwise; // 0x44
	::System::Byte _padding0[0x3];
	::UnityEngine::Color fillColor; // 0x48
	::UnityEngine::Color trackColor; // 0x58
	::System::Single softEdge; // 0x68
	::System::Byte _padding1[0x4];
	::UnityEngine::Material* _instanceMaterial; // 0x70
	::UnityEngine::UI::Graphic* _graphic; // 0x78
	::UnityEngine::RectTransform* _rectTransform; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIROUNDCAPPROGRESS__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UIROUNDCAPPROGRESS__CCTOR_OFFSET))();
	}

	::System::Single EvaluateAngle(::System::Single F312E9DFCFB2AD82)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UIROUNDCAPPROGRESS_EVALUATEANGLE_OFFSET))(this, F312E9DFCFB2AD82);
	}

	::UnityEngine::Material* GetModifiedMaterial(::UnityEngine::Material* A6EA921AEC4D1F93)
	{
		return ((::UnityEngine::Material*(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UIROUNDCAPPROGRESS_GETMODIFIEDMATERIAL_OFFSET))(this, A6EA921AEC4D1F93);
	}

	::System::Void OnSliderValueChanged(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UIROUNDCAPPROGRESS_ONSLIDERVALUECHANGED_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void __iFixBaseProxy_OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIROUNDCAPPROGRESS___IFIXBASEPROXY_ONENABLE_OFFSET))(this);
	}

	::System::Void SetProgress(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UIROUNDCAPPROGRESS_SETPROGRESS_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::RectTransform* GetRectTransform()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + UIROUNDCAPPROGRESS_GETRECTTRANSFORM_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIROUNDCAPPROGRESS_ONDISABLE_OFFSET))(this);
	}

	::System::Void SetMarkerPosition(::UnityEngine::RectTransform* E782DC0FAA5E38E4, ::System::Single F312E9DFCFB2AD82, ::System::Single A25C0FF9970F9FEF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UIROUNDCAPPROGRESS_SETMARKERPOSITION_OFFSET))(this, E782DC0FAA5E38E4, F312E9DFCFB2AD82, A25C0FF9970F9FEF);
	}

	::System::Void RefreshMaterialProperties()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIROUNDCAPPROGRESS_REFRESHMATERIALPROPERTIES_OFFSET))(this);
	}

	::UnityEngine::Vector2 EvaluateLocalPosition(::System::Single F312E9DFCFB2AD82, ::System::Single A25C0FF9970F9FEF)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UIROUNDCAPPROGRESS_EVALUATELOCALPOSITION_OFFSET))(this, F312E9DFCFB2AD82, A25C0FF9970F9FEF);
	}

	::System::Void SetMarkerPositionAndRotation(::UnityEngine::RectTransform* E782DC0FAA5E38E4, ::System::Single F312E9DFCFB2AD82, ::System::Single A25C0FF9970F9FEF, ::System::Single B541CB6FFEBC41F1)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UIROUNDCAPPROGRESS_SETMARKERPOSITIONANDROTATION_OFFSET))(this, E782DC0FAA5E38E4, F312E9DFCFB2AD82, A25C0FF9970F9FEF, B541CB6FFEBC41F1);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIROUNDCAPPROGRESS_ONENABLE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIROUNDCAPPROGRESS___IFIXBASEPROXY_ONDISABLE_OFFSET))(this);
	}
};
