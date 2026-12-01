#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIWindowController; }

#define JKCHKHAPIBO_AFMJKLDAFCA_OFFSET UNITYSDK_OFFSET(0x163D56E0)
#define JKCHKHAPIBO_BFLCLKDOMEB_OFFSET UNITYSDK_OFFSET(0x163D56D0)
#define JKCHKHAPIBO_FKDDGHEMOJL_OFFSET UNITYSDK_OFFSET(0x163D56C0)
#define JKCHKHAPIBO_FPKOBEFEDGO_OFFSET UNITYSDK_OFFSET(0x163D5680)
#define JKCHKHAPIBO_KMJCAPJCJIG_OFFSET UNITYSDK_OFFSET(0x163D5690)
#define JKCHKHAPIBO_LMMNFMMKKFK_OFFSET UNITYSDK_OFFSET(0x163D56B0)
#define JKCHKHAPIBO_PCAKJPIHBJP_OFFSET UNITYSDK_OFFSET(0x163D56A0)
#define JKCHKHAPIBO__CTOR_OFFSET UNITYSDK_OFFSET(0x163D55C0)

inline static constexpr unsigned int JKCHKHAPIBO_TypeDefinitionIndex = 67495;

class JKCHKHAPIBO : public ::System::Object
{
public:
	::MoleMole::UIWindowController* _KAEDPBLEDMP_k__BackingField; // 0x10
	::MoleMole::UIControllerContextBase* _BNIHNELICLO_k__BackingField; // 0x18
	::System::UInt64 _JPLCBJBBJDP_k__BackingField; // 0x20

	::System::Void _ctor(::MoleMole::UIWindowController* DCFGPKLKLCF, ::MoleMole::UIControllerContextBase* OKGJOCCANBN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + JKCHKHAPIBO__CTOR_OFFSET))(this, DCFGPKLKLCF, OKGJOCCANBN);
	}

	::MoleMole::UIWindowController* FPKOBEFEDGO()
	{
		return ((::MoleMole::UIWindowController*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKCHKHAPIBO_FPKOBEFEDGO_OFFSET))(this);
	}

	::MoleMole::UIControllerContextBase* KMJCAPJCJIG()
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKCHKHAPIBO_KMJCAPJCJIG_OFFSET))(this);
	}

	::System::Void PCAKJPIHBJP(::System::UInt64 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + JKCHKHAPIBO_PCAKJPIHBJP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LMMNFMMKKFK(::MoleMole::UIControllerContextBase* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + JKCHKHAPIBO_LMMNFMMKKFK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::UInt64 FKDDGHEMOJL()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + JKCHKHAPIBO_FKDDGHEMOJL_OFFSET))(this);
	}

	::System::Void BFLCLKDOMEB(::MoleMole::UIWindowController* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + JKCHKHAPIBO_BFLCLKDOMEB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void AFMJKLDAFCA(::MoleMole::UIControllerContextBase* OKGJOCCANBN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + JKCHKHAPIBO_AFMJKLDAFCA_OFFSET))(this, OKGJOCCANBN);
	}
};
