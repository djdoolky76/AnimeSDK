#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class DynamicGadgetSubsystem; }
namespace System { class Action; }

#define NLOJOOEFDLJ_CCACNPOFOIP_JOIFDCDMGCI_OFFSET UNITYSDK_OFFSET(0x1DB6E170)
#define NLOJOOEFDLJ_CCACNPOFOIP_KFAHIHDHNNF_OFFSET UNITYSDK_OFFSET(0x1DB6E1E0)
#define NLOJOOEFDLJ_CCACNPOFOIP__CTOR_OFFSET UNITYSDK_OFFSET(0x1DB6E160)

inline static constexpr unsigned int NLOJOOEFDLJ_CCACNPOFOIP_TypeDefinitionIndex = 44731;

class NLOJOOEFDLJ_CCACNPOFOIP : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::System::Action* LACNGPIHBON; // 0x18
	::MoleMole::DynamicGadgetSubsystem* PHAGCEEKFIO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLOJOOEFDLJ_CCACNPOFOIP__CTOR_OFFSET))(this);
	}

	::System::Void JOIFDCDMGCI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLOJOOEFDLJ_CCACNPOFOIP_JOIFDCDMGCI_OFFSET))(this);
	}

	::System::Void KFAHIHDHNNF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLOJOOEFDLJ_CCACNPOFOIP_KFAHIHDHNNF_OFFSET))(this);
	}
};
