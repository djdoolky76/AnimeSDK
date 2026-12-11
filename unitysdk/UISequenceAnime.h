#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/EventSystems/UIBehaviour.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::UI { class Graphic; }

#define UISEQUENCEANIME_GETMODIFIEDMATERIAL_OFFSET UNITYSDK_OFFSET(0xCF31540)
#define UISEQUENCEANIME_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xCF31390)
#define UISEQUENCEANIME_ONENABLE_OFFSET UNITYSDK_OFFSET(0xCF31A90)
#define UISEQUENCEANIME_REFRESH_OFFSET UNITYSDK_OFFSET(0xCF31840)
#define UISEQUENCEANIME_UPDATE_OFFSET UNITYSDK_OFFSET(0xCF31950)
#define UISEQUENCEANIME__CTOR_OFFSET UNITYSDK_OFFSET(0xCF31520)

inline static constexpr unsigned int UISequenceAnime_TypeDefinitionIndex = 16849;

class UISequenceAnime : public ::UnityEngine::EventSystems::UIBehaviour
{
public:
	::System::Single frame; // 0x20
	::System::Single _curFrame; // 0x24
	::UnityEngine::UI::Graphic* graphic; // 0x28
	::UnityEngine::Material* uiMaterial; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UISEQUENCEANIME__CTOR_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UISEQUENCEANIME_ONDISABLE_OFFSET))(this);
	}

	::UnityEngine::Material* GetModifiedMaterial(::UnityEngine::Material* A6EA921AEC4D1F93)
	{
		return ((::UnityEngine::Material*(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UISEQUENCEANIME_GETMODIFIEDMATERIAL_OFFSET))(this, A6EA921AEC4D1F93);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UISEQUENCEANIME_UPDATE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UISEQUENCEANIME_ONENABLE_OFFSET))(this);
	}

	::System::Void Refresh()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UISEQUENCEANIME_REFRESH_OFFSET))(this);
	}
};
