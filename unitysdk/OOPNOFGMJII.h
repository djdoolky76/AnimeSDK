#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAFPKIFIDIO.h"

class LMKJFJHIDCI_HEOMJBLICLL;
namespace System { class String; }

#define OOPNOFGMJII_DCPGALMOCLG_OFFSET UNITYSDK_OFFSET(0x1B889E50)
#define OOPNOFGMJII_FJGJHGNACKK_OFFSET UNITYSDK_OFFSET(0x1B889B20)
#define OOPNOFGMJII_FJINDMFMGON_OFFSET UNITYSDK_OFFSET(0x1B889E60)
#define OOPNOFGMJII_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x1B889B10)
#define OOPNOFGMJII_PAKKHKOJGBN_OFFSET UNITYSDK_OFFSET(0x1B889B80)
#define OOPNOFGMJII__CTOR_OFFSET UNITYSDK_OFFSET(0x1B889B30)

inline static constexpr unsigned int OOPNOFGMJII_TypeDefinitionIndex = 61264;

class OOPNOFGMJII : public ::HAFPKIFIDIO
{
public:
	::System::String* IPAGCKLOOCI; // 0x30
	::LMKJFJHIDCI_HEOMJBLICLL* FBOBPCBMJCP; // 0x38
	::System::String* _KANFADFGACO_k__BackingField; // 0x40

	::System::Void _ctor(::LMKJFJHIDCI_HEOMJBLICLL* FBOBPCBMJCP, ::System::String* IPAGCKLOOCI)
	{
		return ((::System::Void(*)(::PVOID, ::LMKJFJHIDCI_HEOMJBLICLL*, ::System::String*))((::PBYTE)hIl2Cpp + OOPNOFGMJII__CTOR_OFFSET))(this, FBOBPCBMJCP, IPAGCKLOOCI);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOPNOFGMJII_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Void FJGJHGNACKK(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + OOPNOFGMJII_FJGJHGNACKK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PAKKHKOJGBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOPNOFGMJII_PAKKHKOJGBN_OFFSET))(this);
	}

	::System::Void DCPGALMOCLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOPNOFGMJII_DCPGALMOCLG_OFFSET))(this);
	}

	::System::Void FJINDMFMGON(::System::String* LFMOEMGMMNA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + OOPNOFGMJII_FJINDMFMGON_OFFSET))(this, LFMOEMGMMNA);
	}
};
