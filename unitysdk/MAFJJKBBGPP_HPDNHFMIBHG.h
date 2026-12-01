#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MAFJJKBBGPP;
class MonoUITableScrollV2;
namespace MoleMole { class UIZenkovPresetsDialogPopWindowController_Context; }
namespace System { class Action; }

#define MAFJJKBBGPP_HPDNHFMIBHG_COEHABGAIEG_OFFSET UNITYSDK_OFFSET(0x12680320)
#define MAFJJKBBGPP_HPDNHFMIBHG_HCAAPLDGNAE_OFFSET UNITYSDK_OFFSET(0x1267FF10)
#define MAFJJKBBGPP_HPDNHFMIBHG__CTOR_OFFSET UNITYSDK_OFFSET(0x1267FF00)

inline static constexpr unsigned int MAFJJKBBGPP_HPDNHFMIBHG_TypeDefinitionIndex = 85935;

class MAFJJKBBGPP_HPDNHFMIBHG : public ::System::Object
{
public:
	::MAFJJKBBGPP* FNBOEMNMCMG; // 0x10
	::MonoUITableScrollV2* NJECCHBABMF; // 0x18
	::MoleMole::UIZenkovPresetsDialogPopWindowController_Context* JFOCNGJBBPF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAFJJKBBGPP_HPDNHFMIBHG__CTOR_OFFSET))(this);
	}

	::System::Void HCAAPLDGNAE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAFJJKBBGPP_HPDNHFMIBHG_HCAAPLDGNAE_OFFSET))(this);
	}

	::System::Void COEHABGAIEG(::System::Action* EEGJLNBJNBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MAFJJKBBGPP_HPDNHFMIBHG_COEHABGAIEG_OFFSET))(this, EEGJLNBJNBI);
	}
};
