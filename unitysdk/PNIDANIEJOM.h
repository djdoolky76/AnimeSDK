#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BJCGOJEPAAE.h"

class BHOCNAANAMG;
namespace MoleMole { class UIGeneralTipsPopWindowController; }

#define PNIDANIEJOM_ILABMGGNKBC_OFFSET UNITYSDK_OFFSET(0x1D0DAC50)
#define PNIDANIEJOM_INEKOKECLPJ_OFFSET UNITYSDK_OFFSET(0x1D0DA760)
#define PNIDANIEJOM_KBGNONBFMCC_OFFSET UNITYSDK_OFFSET(0x1D0DAE70)
#define PNIDANIEJOM_PBCPMCEOOKC_OFFSET UNITYSDK_OFFSET(0x1D0DACA0)
#define PNIDANIEJOM__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0DA750)

inline static constexpr unsigned int PNIDANIEJOM_TypeDefinitionIndex = 90200;

class PNIDANIEJOM : public ::System::Object
{
public:
	// static const ::System::Int32 HFIJKMFODFK = 0x0; // 0x0
	// static const ::System::Int32 NPHAPFFPKJN = 0x1; // 0x0
	// static const ::System::Int32 PNDHFEBPOOD = 0x2; // 0x0
	// static const ::System::Int32 KIBLOKHPHGL = 0x3; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNIDANIEJOM__CTOR_OFFSET))(this);
	}

	static ::System::Void INEKOKECLPJ(::BJCGOJEPAAE KGGDCBDGGLC)
	{
		return ((::System::Void(*)(::BJCGOJEPAAE))((::PBYTE)hIl2Cpp + PNIDANIEJOM_INEKOKECLPJ_OFFSET))(KGGDCBDGGLC);
	}

	static ::System::Void PBCPMCEOOKC(::MoleMole::UIGeneralTipsPopWindowController* NANMDHBOIPB, ::BHOCNAANAMG* EJCBIOMCHBE)
	{
		return ((::System::Void(*)(::MoleMole::UIGeneralTipsPopWindowController*, ::BHOCNAANAMG*))((::PBYTE)hIl2Cpp + PNIDANIEJOM_PBCPMCEOOKC_OFFSET))(NANMDHBOIPB, EJCBIOMCHBE);
	}

	static ::System::Void KBGNONBFMCC(::MoleMole::UIGeneralTipsPopWindowController* NANMDHBOIPB, ::BHOCNAANAMG* EJCBIOMCHBE)
	{
		return ((::System::Void(*)(::MoleMole::UIGeneralTipsPopWindowController*, ::BHOCNAANAMG*))((::PBYTE)hIl2Cpp + PNIDANIEJOM_KBGNONBFMCC_OFFSET))(NANMDHBOIPB, EJCBIOMCHBE);
	}

	static ::System::Void ILABMGGNKBC(::MoleMole::UIGeneralTipsPopWindowController* NANMDHBOIPB)
	{
		return ((::System::Void(*)(::MoleMole::UIGeneralTipsPopWindowController*))((::PBYTE)hIl2Cpp + PNIDANIEJOM_ILABMGGNKBC_OFFSET))(NANMDHBOIPB);
	}
};
