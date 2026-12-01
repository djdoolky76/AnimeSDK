#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MOMLBMIDILJ.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class ColliderEventDispatcher; }

#define FAFKPDIAJCI_JFLHEIMKPFP_MOCGOJACFGN_LMAGCOCFIKL_OFFSET UNITYSDK_OFFSET(0x12F465B0)
#define FAFKPDIAJCI_JFLHEIMKPFP_MOCGOJACFGN__CTOR_OFFSET UNITYSDK_OFFSET(0x12F465A0)

inline static constexpr unsigned int FAFKPDIAJCI_JFLHEIMKPFP_MOCGOJACFGN_TypeDefinitionIndex = 75508;

class FAFKPDIAJCI_JFLHEIMKPFP_MOCGOJACFGN : public ::System::Object
{
public:
	::MOMLBMIDILJ FBKNCIPKEEB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_JFLHEIMKPFP_MOCGOJACFGN__CTOR_OFFSET))(this);
	}

	::System::Void LMAGCOCFIKL(::MoleMole::Battle::ColliderEventDispatcher* BJAOLGEBLML)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::ColliderEventDispatcher*))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_JFLHEIMKPFP_MOCGOJACFGN_LMAGCOCFIKL_OFFSET))(this, BJAOLGEBLML);
	}
};
