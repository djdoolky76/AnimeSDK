#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JNABBPDGGCL_MHMEPGFHBGP_LKEINCMGLAI_OFFSET UNITYSDK_OFFSET(0x163E4D50)
#define JNABBPDGGCL_MHMEPGFHBGP__CTOR_OFFSET UNITYSDK_OFFSET(0x163E4B50)

inline static constexpr unsigned int JNABBPDGGCL_MHMEPGFHBGP_TypeDefinitionIndex = 56279;

class JNABBPDGGCL_MHMEPGFHBGP : public ::System::Object
{
public:
	::UnityEngine::RectTransform* CBDMOGKMJNH; // 0x10
	::UnityEngine::UI::Extension::UILocalizationText* KGCEBLMAJAJ; // 0x18

	::System::Void _ctor(::UnityEngine::RectTransform* CBDMOGKMJNH, ::UnityEngine::UI::Extension::UILocalizationText* KGCEBLMAJAJ)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + JNABBPDGGCL_MHMEPGFHBGP__CTOR_OFFSET))(this, CBDMOGKMJNH, KGCEBLMAJAJ);
	}

	::System::Void LKEINCMGLAI(::System::Boolean HFNJIODCBFM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JNABBPDGGCL_MHMEPGFHBGP_LKEINCMGLAI_OFFSET))(this, HFNJIODCBFM);
	}
};
