#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/EventSystems/UIBehaviour.h"

class GradientData;
namespace UnityEngine { class Gradient; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::UI { class Graphic; }

#define GRADIENTUIELEMENT_AWAKE_OFFSET UNITYSDK_OFFSET(0xD3E3350)
#define GRADIENTUIELEMENT_CREATETEXTURE_OFFSET UNITYSDK_OFFSET(0xD3E2A00)
#define GRADIENTUIELEMENT_GETMODIFIEDMATERIAL_OFFSET UNITYSDK_OFFSET(0xD3E2330)
#define GRADIENTUIELEMENT_GET_GRAPHIC_OFFSET UNITYSDK_OFFSET(0xD3E3240)
#define GRADIENTUIELEMENT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD3E2FC0)
#define GRADIENTUIELEMENT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD3E33F0)
#define GRADIENTUIELEMENT_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xD3E3680)
#define GRADIENTUIELEMENT_REFRESH_OFFSET UNITYSDK_OFFSET(0xD3E2930)
#define GRADIENTUIELEMENT_SETDATA_OFFSET UNITYSDK_OFFSET(0xD3E2DF0)
#define GRADIENTUIELEMENT__CCTOR_OFFSET UNITYSDK_OFFSET(0xD3E35C0)
#define GRADIENTUIELEMENT__CTOR_OFFSET UNITYSDK_OFFSET(0xD3E32E0)
#define GRADIENTUIELEMENT___IFIXBASEPROXY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD3E3340)

inline static constexpr unsigned int GradientUIElement_TypeDefinitionIndex = 18344;

class GradientUIElement : public ::UnityEngine::EventSystems::UIBehaviour
{
public:
	static ::System::Int32* StaticGet_GradientMinID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GradientUIElement_TypeDefinitionIndex)->GetStaticField(0x95F0, 1);
	}
	static ::System::Int32* StaticGet_GradientScaleID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GradientUIElement_TypeDefinitionIndex)->GetStaticField(0x95F4, 1);
	}
	static ::System::Int32* StaticGet_DitherStrengthID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GradientUIElement_TypeDefinitionIndex)->GetStaticField(0x95F8, 1);
	}
	static ::System::Int32* StaticGet_GradientTexID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GradientUIElement_TypeDefinitionIndex)->GetStaticField(0x95FC, 1);
	}
	static ::System::Int32* StaticGet_GradientMaxID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GradientUIElement_TypeDefinitionIndex)->GetStaticField(0x9600, 1);
	}
	static ::System::Int32* StaticGet_GradientRotationID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GradientUIElement_TypeDefinitionIndex)->GetStaticField(0x9604, 1);
	}
	static ::System::Int32* StaticGet_ApplyGradientID()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GradientUIElement_TypeDefinitionIndex)->GetStaticField(0x9608, 1);
	}
	::UnityEngine::Gradient* gradient; // 0x20
	::System::Single rotation; // 0x28
	::System::Single scale; // 0x2C
	::System::Single ditherStrength; // 0x30
	::System::Byte _padding0[0x4];
	::UnityEngine::Texture2D* gradientTexture; // 0x38
	::UnityEngine::Material* uiMaterial; // 0x40
	::UnityEngine::UI::Graphic* _graphic; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GRADIENTUIELEMENT__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GRADIENTUIELEMENT__CCTOR_OFFSET))();
	}

	::UnityEngine::Material* GetModifiedMaterial(::UnityEngine::Material* A6EA921AEC4D1F93)
	{
		return ((::UnityEngine::Material*(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + GRADIENTUIELEMENT_GETMODIFIEDMATERIAL_OFFSET))(this, A6EA921AEC4D1F93);
	}

	::System::Void Refresh()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GRADIENTUIELEMENT_REFRESH_OFFSET))(this);
	}

	::System::Void SetData(::GradientData* AD6860F1776717B4)
	{
		return ((::System::Void(*)(::PVOID, ::GradientData*))((::PBYTE)hIl2Cpp + GRADIENTUIELEMENT_SETDATA_OFFSET))(this, AD6860F1776717B4);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GRADIENTUIELEMENT_ONDISABLE_OFFSET))(this);
	}

	::System::Void CreateTexture()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GRADIENTUIELEMENT_CREATETEXTURE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GRADIENTUIELEMENT___IFIXBASEPROXY_ONDISABLE_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GRADIENTUIELEMENT_AWAKE_OFFSET))(this);
	}

	::UnityEngine::UI::Graphic* get_graphic()
	{
		return ((::UnityEngine::UI::Graphic*(*)(::PVOID))((::PBYTE)hIl2Cpp + GRADIENTUIELEMENT_GET_GRAPHIC_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GRADIENTUIELEMENT_ONENABLE_OFFSET))(this);
	}

	::System::Void OnValidate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GRADIENTUIELEMENT_ONVALIDATE_OFFSET))(this);
	}
};
