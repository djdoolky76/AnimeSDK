#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/InputActionEvent.h"

class KPEDLJMBLDB;
namespace MoleMole { class UIQuickEditPopWindowController; }

#define EDHGONHIKBM_ILAKFFFGLIM_OFFSET UNITYSDK_OFFSET(0x1C581160)
#define EDHGONHIKBM_MNJHGDPCJND_OFFSET UNITYSDK_OFFSET(0x1C581210)
#define EDHGONHIKBM_PPHPFGEBHAG_OFFSET UNITYSDK_OFFSET(0x1C5811A0)
#define EDHGONHIKBM__CTOR_OFFSET UNITYSDK_OFFSET(0x1C581200)

inline static constexpr unsigned int EDHGONHIKBM_TypeDefinitionIndex = 93265;

class EDHGONHIKBM : public ::System::Object
{
public:
	::KPEDLJMBLDB* OFBPAKBGPOJ; // 0x10
	::MoleMole::UIQuickEditPopWindowController* KALKEPJLGIN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDHGONHIKBM__CTOR_OFFSET))(this);
	}

	::System::Void ILAKFFFGLIM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDHGONHIKBM_ILAKFFFGLIM_OFFSET))(this);
	}

	::System::Boolean PPHPFGEBHAG(::MoleMole::InputActionEvent APKNHGCKHGJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + EDHGONHIKBM_PPHPFGEBHAG_OFFSET))(this, APKNHGCKHGJ);
	}

	::System::Void MNJHGDPCJND(::MoleMole::UIQuickEditPopWindowController* HMGGDPAHCMC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIQuickEditPopWindowController*))((::PBYTE)hIl2Cpp + EDHGONHIKBM_MNJHGDPCJND_OFFSET))(this, HMGGDPAHCMC);
	}
};
