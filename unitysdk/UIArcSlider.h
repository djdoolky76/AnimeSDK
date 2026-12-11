#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/EventSystems/UIBehaviour.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"

class CircularList;
namespace UnityEngine { class Canvas; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Graphic; }

#define UIARCSLIDER_CALCULATETARGETOFFSET_OFFSET UNITYSDK_OFFSET(0xB8E60D0)
#define UIARCSLIDER_GETMODIFIEDMATERIAL_OFFSET UNITYSDK_OFFSET(0xB8E7290)
#define UIARCSLIDER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xB8E6BC0)
#define UIARCSLIDER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xB8E6FB0)
#define UIARCSLIDER_REFRESHMATERIALPROPERTIES_OFFSET UNITYSDK_OFFSET(0xB8E6300)
#define UIARCSLIDER_SYNCFROMCIRCULARLIST_OFFSET UNITYSDK_OFFSET(0xB8E6A60)
#define UIARCSLIDER_UPDATESLIDERANGLES_OFFSET UNITYSDK_OFFSET(0xB8E6DB0)
#define UIARCSLIDER_UPDATE_OFFSET UNITYSDK_OFFSET(0xB8E6800)
#define UIARCSLIDER__CCTOR_OFFSET UNITYSDK_OFFSET(0xB8E5F90)
#define UIARCSLIDER__CTOR_OFFSET UNITYSDK_OFFSET(0xB8E7230)
#define UIARCSLIDER___IFIXBASEPROXY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xB8E6DA0)
#define UIARCSLIDER___IFIXBASEPROXY_ONENABLE_OFFSET UNITYSDK_OFFSET(0xB8E60C0)

inline static constexpr unsigned int UIArcSlider_TypeDefinitionIndex = 9353;

class UIArcSlider : public ::UnityEngine::EventSystems::UIBehaviour
{
public:
	static ::System::Int32* StaticGet_CircleRadiusId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIArcSlider_TypeDefinitionIndex)->GetStaticField(0x80EC, 1);
	}
	static ::System::Int32* StaticGet_ArcLineWidthId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIArcSlider_TypeDefinitionIndex)->GetStaticField(0x80F0, 1);
	}
	static ::System::Int32* StaticGet_CircleCenterId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIArcSlider_TypeDefinitionIndex)->GetStaticField(0x80F4, 1);
	}
	static ::System::Int32* StaticGet_ArcColorId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIArcSlider_TypeDefinitionIndex)->GetStaticField(0x80F8, 1);
	}
	static ::System::Int32* StaticGet_ImageSizeId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIArcSlider_TypeDefinitionIndex)->GetStaticField(0x80FC, 1);
	}
	static ::System::Int32* StaticGet_SliderModeId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIArcSlider_TypeDefinitionIndex)->GetStaticField(0x8100, 1);
	}
	static ::System::Int32* StaticGet_EndAngleId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIArcSlider_TypeDefinitionIndex)->GetStaticField(0x8104, 1);
	}
	static ::System::Int32* StaticGet_TargetOffsetId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIArcSlider_TypeDefinitionIndex)->GetStaticField(0x8108, 1);
	}
	static ::System::Int32* StaticGet_SliderEndAngleId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIArcSlider_TypeDefinitionIndex)->GetStaticField(0x810C, 1);
	}
	static ::System::Int32* StaticGet_SliderBackgroundColorId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIArcSlider_TypeDefinitionIndex)->GetStaticField(0x8110, 1);
	}
	static ::System::Int32* StaticGet_StartAngleId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIArcSlider_TypeDefinitionIndex)->GetStaticField(0x8114, 1);
	}
	static ::System::Int32* StaticGet_SoftEdgeId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIArcSlider_TypeDefinitionIndex)->GetStaticField(0x8118, 1);
	}
	static ::System::Int32* StaticGet_SliderStartAngleId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIArcSlider_TypeDefinitionIndex)->GetStaticField(0x811C, 1);
	}
	::CircularList* targetCircularList; // 0x20
	::System::Boolean syncGeometryFromList; // 0x28
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector2 centerOffset; // 0x2C
	::System::Single arcAngleExtend; // 0x34
	::UnityEngine::Vector2 circleCenter; // 0x38
	::System::Single circleRadius; // 0x40
	::System::Single startAngle; // 0x44
	::System::Single endAngle; // 0x48
	::UnityEngine::Color arcColor; // 0x4C
	::System::Single arcLineWidth; // 0x5C
	::System::Boolean sliderMode; // 0x60
	::System::Byte _padding1[0x3];
	::UnityEngine::Color sliderBackgroundColor; // 0x64
	::System::Single softEdge; // 0x74
	::UnityEngine::Material* _instanceMaterial; // 0x78
	::UnityEngine::UI::Graphic* _graphic; // 0x80
	::UnityEngine::RectTransform* _rectTransform; // 0x88
	::UnityEngine::RectTransform* _targetRectTransform; // 0x90
	::UnityEngine::Canvas* _canvas; // 0x98
	::System::Single _sliderStartAngle; // 0xA0
	::System::Single _sliderEndAngle; // 0xA4

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UIARCSLIDER__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIARCSLIDER__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIARCSLIDER___IFIXBASEPROXY_ONENABLE_OFFSET))(this);
	}

	::UnityEngine::Vector2 CalculateTargetOffset()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UIARCSLIDER_CALCULATETARGETOFFSET_OFFSET))(this);
	}

	::System::Void RefreshMaterialProperties()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIARCSLIDER_REFRESHMATERIALPROPERTIES_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIARCSLIDER_UPDATE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIARCSLIDER_ONDISABLE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIARCSLIDER___IFIXBASEPROXY_ONDISABLE_OFFSET))(this);
	}

	::System::Void UpdateSliderAngles()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIARCSLIDER_UPDATESLIDERANGLES_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIARCSLIDER_ONENABLE_OFFSET))(this);
	}

	::System::Void SyncFromCircularList()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIARCSLIDER_SYNCFROMCIRCULARLIST_OFFSET))(this);
	}

	::UnityEngine::Material* GetModifiedMaterial(::UnityEngine::Material* A6EA921AEC4D1F93)
	{
		return ((::UnityEngine::Material*(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UIARCSLIDER_GETMODIFIEDMATERIAL_OFFSET))(this, A6EA921AEC4D1F93);
	}
};
