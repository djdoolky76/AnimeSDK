#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/EventSystems/UIBehaviour.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::UI { class Graphic; }

#define UIROUNDCORNERS_GETMODIFIEDMATERIAL_OFFSET UNITYSDK_OFFSET(0x8661230)
#define UIROUNDCORNERS_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x86616F0)
#define UIROUNDCORNERS_ONENABLE_OFFSET UNITYSDK_OFFSET(0x86619A0)
#define UIROUNDCORNERS_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x86610F0)
#define UIROUNDCORNERS_REFRESH_OFFSET UNITYSDK_OFFSET(0x8661440)
#define UIROUNDCORNERS__CCTOR_OFFSET UNITYSDK_OFFSET(0x86618E0)
#define UIROUNDCORNERS__CTOR_OFFSET UNITYSDK_OFFSET(0x8661980)

inline static constexpr unsigned int UIRoundCorners_TypeDefinitionIndex = 345;

class UIRoundCorners : public ::UnityEngine::EventSystems::UIBehaviour
{
public:
	static ::System::Int32* StaticGet_useMask()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRoundCorners_TypeDefinitionIndex)->GetStaticField(0x1F54, 1);
	}
	static ::System::Int32* StaticGet_type()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRoundCorners_TypeDefinitionIndex)->GetStaticField(0x1F58, 1);
	}
	static ::System::Int32* StaticGet_soft()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRoundCorners_TypeDefinitionIndex)->GetStaticField(0x1F5C, 1);
	}
	static ::System::Int32* StaticGet_height()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRoundCorners_TypeDefinitionIndex)->GetStaticField(0x1F60, 1);
	}
	static ::System::Int32* StaticGet_width()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRoundCorners_TypeDefinitionIndex)->GetStaticField(0x1F64, 1);
	}
	static ::System::Int32* StaticGet_rad()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIRoundCorners_TypeDefinitionIndex)->GetStaticField(0x1F68, 1);
	}
	::System::Single radius; // 0x20
	::System::Single softSize; // 0x24
	::UnityEngine::Material* instanceMaterial; // 0x28
	::UnityEngine::UI::Graphic* img; // 0x30

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UIROUNDCORNERS__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIROUNDCORNERS__CTOR_OFFSET))(this);
	}

	::System::Void OnValidate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIROUNDCORNERS_ONVALIDATE_OFFSET))(this);
	}

	::UnityEngine::Material* GetModifiedMaterial(::UnityEngine::Material* A6EA921AEC4D1F93)
	{
		return ((::UnityEngine::Material*(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UIROUNDCORNERS_GETMODIFIEDMATERIAL_OFFSET))(this, A6EA921AEC4D1F93);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIROUNDCORNERS_ONDISABLE_OFFSET))(this);
	}

	::System::Void Refresh()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIROUNDCORNERS_REFRESH_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIROUNDCORNERS_ONENABLE_OFFSET))(this);
	}
};
