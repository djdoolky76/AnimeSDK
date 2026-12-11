#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UIMaterialPropertySetter_Property.h"
#include "unitysdk/UnityEngine/EventSystems/UIBehaviour.h"

namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine::UI { class Graphic; }

#define UIMATERIALPROPERTYSETTER_GETMODIFIEDMATERIAL_OFFSET UNITYSDK_OFFSET(0x9AE2980)
#define UIMATERIALPROPERTYSETTER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x9AE24F0)
#define UIMATERIALPROPERTYSETTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x9AE34C0)
#define UIMATERIALPROPERTYSETTER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x9AE26E0)
#define UIMATERIALPROPERTYSETTER_SETFLOATPROPERTY_OFFSET UNITYSDK_OFFSET(0x9AE2CF0)
#define UIMATERIALPROPERTYSETTER_TRYSETFLOATPROPERTY_OFFSET UNITYSDK_OFFSET(0x9AE2820)
#define UIMATERIALPROPERTYSETTER_UPDATEMATERIAL_OFFSET UNITYSDK_OFFSET(0x9AE2140)
#define UIMATERIALPROPERTYSETTER_UPDATE_OFFSET UNITYSDK_OFFSET(0x9AE2BB0)
#define UIMATERIALPROPERTYSETTER__CTOR_OFFSET UNITYSDK_OFFSET(0x9AE2B90)

inline static constexpr unsigned int UIMaterialPropertySetter_TypeDefinitionIndex = 2380;

class UIMaterialPropertySetter : public ::UnityEngine::EventSystems::UIBehaviour
{
public:
	::UnityEngine::Material* instanceMaterial; // 0x20
	::UnityEngine::UI::Graphic* img; // 0x28
	::UIMaterialPropertySetter_Property prop0; // 0x30
	::UIMaterialPropertySetter_Property prop1; // 0x70
	::UIMaterialPropertySetter_Property prop2; // 0xB0
	::UIMaterialPropertySetter_Property prop3; // 0xF0
	::UIMaterialPropertySetter_Property prop4; // 0x130

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIMATERIALPROPERTYSETTER__CTOR_OFFSET))(this);
	}

	::System::Void UpdateMaterial()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIMATERIALPROPERTYSETTER_UPDATEMATERIAL_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIMATERIALPROPERTYSETTER_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnValidate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIMATERIALPROPERTYSETTER_ONVALIDATE_OFFSET))(this);
	}

	::System::Boolean TrySetFloatProperty(::UIMaterialPropertySetter_Property& E4A14B299BA7D990, ::System::String* B2CD6F0768FA5797, ::System::Single E195662459BB85EA)
	{
		return ((::System::Boolean(*)(::PVOID, ::UIMaterialPropertySetter_Property&, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + UIMATERIALPROPERTYSETTER_TRYSETFLOATPROPERTY_OFFSET))(this, E4A14B299BA7D990, B2CD6F0768FA5797, E195662459BB85EA);
	}

	::UnityEngine::Material* GetModifiedMaterial(::UnityEngine::Material* A6EA921AEC4D1F93)
	{
		return ((::UnityEngine::Material*(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UIMATERIALPROPERTYSETTER_GETMODIFIEDMATERIAL_OFFSET))(this, A6EA921AEC4D1F93);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIMATERIALPROPERTYSETTER_UPDATE_OFFSET))(this);
	}

	::System::Void SetFloatProperty(::System::String* B2CD6F0768FA5797, ::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + UIMATERIALPROPERTYSETTER_SETFLOATPROPERTY_OFFSET))(this, B2CD6F0768FA5797, E195662459BB85EA);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIMATERIALPROPERTYSETTER_ONENABLE_OFFSET))(this);
	}
};
