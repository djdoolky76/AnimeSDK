#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BHGGDPKJHFD__CTOR_OFFSET UNITYSDK_OFFSET(0x14012770)

inline static constexpr unsigned int BHGGDPKJHFD_TypeDefinitionIndex = 75660;

class BHGGDPKJHFD : public ::System::Object
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* ILICKIMFHCD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHGGDPKJHFD__CTOR_OFFSET))(this);
	}
};
