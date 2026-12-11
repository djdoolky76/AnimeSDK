#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/EventSystems/UIBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace DG::Tweening { class Tween; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::UI { class Graphic; }

#define UIDEFORM_GETMODIFIEDMATERIAL_OFFSET UNITYSDK_OFFSET(0x9836140)
#define UIDEFORM_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x9836390)
#define UIDEFORM_ONENABLE_OFFSET UNITYSDK_OFFSET(0x9835FD0)
#define UIDEFORM_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x9836570)
#define UIDEFORM_REFRESH_OFFSET UNITYSDK_OFFSET(0x9835D00)
#define UIDEFORM_SETSDFLERPVAULE_OFFSET UNITYSDK_OFFSET(0x9835810)
#define UIDEFORM_UPDATE_OFFSET UNITYSDK_OFFSET(0x9835B20)
#define UIDEFORM__CCTOR_OFFSET UNITYSDK_OFFSET(0x9835710)
#define UIDEFORM__CTOR_OFFSET UNITYSDK_OFFSET(0x9836360)
#define UIDEFORM__SETSDFLERPVAULE_B__29_0_OFFSET UNITYSDK_OFFSET(0x9836350)
#define UIDEFORM__SETSDFLERPVAULE_B__29_1_OFFSET UNITYSDK_OFFSET(0x9835800)
#define UIDEFORM__SETSDFLERPVAULE_B__29_2_OFFSET UNITYSDK_OFFSET(0x9835C60)

inline static constexpr unsigned int UIDeform_TypeDefinitionIndex = 21767;

class UIDeform : public ::UnityEngine::EventSystems::UIBehaviour
{
public:
	static ::System::Int32* StaticGet_ShapeDissolveThreshold1_ID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIDeform_TypeDefinitionIndex)->GetStaticField(0x65FC, 1);
	}
	static ::System::Int32* StaticGet_ShapeScaleY1_ID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIDeform_TypeDefinitionIndex)->GetStaticField(0x6600, 1);
	}
	static ::System::Int32* StaticGet_ShapeScaleY0_ID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIDeform_TypeDefinitionIndex)->GetStaticField(0x6604, 1);
	}
	static ::System::Int32* StaticGet_ShapeDissolveTex0_ID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIDeform_TypeDefinitionIndex)->GetStaticField(0x6608, 1);
	}
	static ::System::Int32* StaticGet_ShapeDissolveThreshold0_ID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIDeform_TypeDefinitionIndex)->GetStaticField(0x660C, 1);
	}
	static ::System::Int32* StaticGet_ShapeFeatherWidth_ID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIDeform_TypeDefinitionIndex)->GetStaticField(0x6610, 1);
	}
	static ::System::Int32* StaticGet_ShapeScaleX0_ID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIDeform_TypeDefinitionIndex)->GetStaticField(0x6614, 1);
	}
	static ::System::Int32* StaticGet_SDFLerp01_ID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIDeform_TypeDefinitionIndex)->GetStaticField(0x6618, 1);
	}
	static ::System::Int32* StaticGet_ShapeDissolveTex1_ID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIDeform_TypeDefinitionIndex)->GetStaticField(0x661C, 1);
	}
	static ::System::Int32* StaticGet_ShapeScaleX1_ID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIDeform_TypeDefinitionIndex)->GetStaticField(0x6620, 1);
	}
	::UnityEngine::Texture2D* sdf0; // 0x20
	::UnityEngine::Vector2 sdfTile0; // 0x28
	::System::Single sdfThreshold0; // 0x30
	::System::Byte _padding0[0x4];
	::UnityEngine::Texture2D* sdf1; // 0x38
	::UnityEngine::Vector2 sdfTile1; // 0x40
	::System::Single sdfThreshold1; // 0x48
	::System::Single sdfLerp; // 0x4C
	::System::Single sdfLerpTime; // 0x50
	::System::Single sdfFeather; // 0x54
	::System::Boolean isPlayAnim; // 0x58
	::System::Byte _padding1[0x7];
	::UnityEngine::UI::Graphic* graphic; // 0x60
	::UnityEngine::Material* instanceMaterial; // 0x68
	::DG::Tweening::Tween* _lerpTween; // 0x70

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UIDEFORM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIDEFORM__CTOR_OFFSET))(this);
	}

	::System::Void _SetSdfLerpVaule_b__29_1(::System::Single EFF1A49B2A0B062F)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UIDEFORM__SETSDFLERPVAULE_B__29_1_OFFSET))(this, EFF1A49B2A0B062F);
	}

	::System::Void SetSdfLerpVaule(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UIDEFORM_SETSDFLERPVAULE_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIDEFORM_UPDATE_OFFSET))(this);
	}

	::System::Void _SetSdfLerpVaule_b__29_2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIDEFORM__SETSDFLERPVAULE_B__29_2_OFFSET))(this);
	}

	::System::Void Refresh()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIDEFORM_REFRESH_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIDEFORM_ONENABLE_OFFSET))(this);
	}

	::UnityEngine::Material* GetModifiedMaterial(::UnityEngine::Material* A6EA921AEC4D1F93)
	{
		return ((::UnityEngine::Material*(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UIDEFORM_GETMODIFIEDMATERIAL_OFFSET))(this, A6EA921AEC4D1F93);
	}

	::System::Single _SetSdfLerpVaule_b__29_0()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UIDEFORM__SETSDFLERPVAULE_B__29_0_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIDEFORM_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnValidate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIDEFORM_ONVALIDATE_OFFSET))(this);
	}
};
