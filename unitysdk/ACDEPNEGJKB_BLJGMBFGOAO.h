#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class NotificationBadge; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ACDEPNEGJKB_BLJGMBFGOAO__CTOR_OFFSET UNITYSDK_OFFSET(0x13805D80)

inline static constexpr unsigned int ACDEPNEGJKB_BLJGMBFGOAO_TypeDefinitionIndex = 65199;

class ACDEPNEGJKB_BLJGMBFGOAO : public ::System::Object
{
public:
	::MoleMole::NotificationBadge* AJCMMFNGNHG; // 0x10
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACDEPNEGJKB_BLJGMBFGOAO__CTOR_OFFSET))(this);
	}
};
