#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }

#define DGMJPDGGBME_AIBNOKDNGMA_OFFSET UNITYSDK_OFFSET(0x15BB8910)
#define DGMJPDGGBME_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x15BB8600)
#define DGMJPDGGBME_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x15BB8640)
#define DGMJPDGGBME_EJNFAKICBPK_OFFSET UNITYSDK_OFFSET(0x15BB92A0)
#define DGMJPDGGBME_JCLFAFNAFLM_OFFSET UNITYSDK_OFFSET(0x15BB85F0)
#define DGMJPDGGBME_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x15BB8BD0)
#define DGMJPDGGBME_NFEDHJLDCAB_OFFSET UNITYSDK_OFFSET(0x15BB8D70)
#define DGMJPDGGBME__CTOR_OFFSET UNITYSDK_OFFSET(0x15BB8900)

inline static constexpr unsigned int DGMJPDGGBME_TypeDefinitionIndex = 59612;

class DGMJPDGGBME : public ::System::Object
{
public:
	::MoleMole::EntityHandle AGFOIPONPCM; // 0x10
	::MoleMole::EntityHandle EGFCOHNOFNP; // 0x20
	::MoleMole::EntityHandle PHFPIBFHEPO; // 0x30
	::System::UInt32 _EOHLIHGOHLI_k__BackingField; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGMJPDGGBME__CTOR_OFFSET))(this);
	}

	::System::UInt32 JCLFAFNAFLM()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGMJPDGGBME_JCLFAFNAFLM_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGMJPDGGBME_APNOPDLLKKA_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGMJPDGGBME_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Void AIBNOKDNGMA(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + DGMJPDGGBME_AIBNOKDNGMA_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::EntityHandle KBOLAOHHOPB, ::MoleMole::EntityHandle KDGLIEKCDJB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + DGMJPDGGBME_KBMCCJFGBFI_OFFSET))(this, KBOLAOHHOPB, KDGLIEKCDJB);
	}

	::System::Void EJNFAKICBPK(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DGMJPDGGBME_EJNFAKICBPK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NFEDHJLDCAB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGMJPDGGBME_NFEDHJLDCAB_OFFSET))(this);
	}
};
