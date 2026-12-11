#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::UI { class Graphic; }

#define UICOLORMIXER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x98B9290)
#define UICOLORMIXER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x98B8FF0)
#define UICOLORMIXER_REFRESH_OFFSET UNITYSDK_OFFSET(0x98B9170)
#define UICOLORMIXER_UPDATE_OFFSET UNITYSDK_OFFSET(0x98B94C0)
#define UICOLORMIXER__CTOR_OFFSET UNITYSDK_OFFSET(0x98B9730)

inline static constexpr unsigned int UIColorMixer_TypeDefinitionIndex = 22031;

class UIColorMixer : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Material* templateMaterial; // 0x20
	::UnityEngine::UI::Graphic* graphic; // 0x28
	::UnityEngine::Material* uiMaterial; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UICOLORMIXER__CTOR_OFFSET))(this);
	}

	::System::Void OnValidate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UICOLORMIXER_ONVALIDATE_OFFSET))(this);
	}

	::System::Void Refresh()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UICOLORMIXER_REFRESH_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UICOLORMIXER_ONENABLE_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UICOLORMIXER_UPDATE_OFFSET))(this);
	}
};
