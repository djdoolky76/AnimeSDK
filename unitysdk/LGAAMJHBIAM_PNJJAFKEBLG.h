#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LGAAMJHBIAM;
namespace UnityEngine::UI::Extension { class UITabButton; }

#define LGAAMJHBIAM_PNJJAFKEBLG_EBACDCEKBEC_OFFSET UNITYSDK_OFFSET(0x1A71A5C0)
#define LGAAMJHBIAM_PNJJAFKEBLG__CTOR_OFFSET UNITYSDK_OFFSET(0x1A71A5B0)

inline static constexpr unsigned int LGAAMJHBIAM_PNJJAFKEBLG_TypeDefinitionIndex = 60613;

class LGAAMJHBIAM_PNJJAFKEBLG : public ::System::Object
{
public:
	::UnityEngine::UI::Extension::UITabButton* FOJIOOKFAGL; // 0x10
	::LGAAMJHBIAM* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGAAMJHBIAM_PNJJAFKEBLG__CTOR_OFFSET))(this);
	}

	::System::Void EBACDCEKBEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGAAMJHBIAM_PNJJAFKEBLG_EBACDCEKBEC_OFFSET))(this);
	}
};
