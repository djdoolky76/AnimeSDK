#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAFPKIFIDIO.h"

class LMKJFJHIDCI_HEOMJBLICLL;
namespace System { class String; }

#define LILKNEKKFPA_BLBFOLBMKBA_OFFSET UNITYSDK_OFFSET(0x1681BB00)
#define LILKNEKKFPA_DCPGALMOCLG_OFFSET UNITYSDK_OFFSET(0x1681BCC0)
#define LILKNEKKFPA_FJGJHGNACKK_OFFSET UNITYSDK_OFFSET(0x1681B960)
#define LILKNEKKFPA_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x1681B950)
#define LILKNEKKFPA_PAKKHKOJGBN_OFFSET UNITYSDK_OFFSET(0x1681B9B0)
#define LILKNEKKFPA__CTOR_OFFSET UNITYSDK_OFFSET(0x1681B970)

inline static constexpr unsigned int LILKNEKKFPA_TypeDefinitionIndex = 83438;

class LILKNEKKFPA : public ::HAFPKIFIDIO
{
public:
	::LMKJFJHIDCI_HEOMJBLICLL* FBOBPCBMJCP; // 0x30
	::System::String* _KANFADFGACO_k__BackingField; // 0x38

	::System::Void _ctor(::LMKJFJHIDCI_HEOMJBLICLL* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::LMKJFJHIDCI_HEOMJBLICLL*))((::PBYTE)hIl2Cpp + LILKNEKKFPA__CTOR_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LILKNEKKFPA_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Void FJGJHGNACKK(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LILKNEKKFPA_FJGJHGNACKK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PAKKHKOJGBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LILKNEKKFPA_PAKKHKOJGBN_OFFSET))(this);
	}

	::System::Void BLBFOLBMKBA(::System::String* LFMOEMGMMNA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LILKNEKKFPA_BLBFOLBMKBA_OFFSET))(this, LFMOEMGMMNA);
	}

	::System::Void DCPGALMOCLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LILKNEKKFPA_DCPGALMOCLG_OFFSET))(this);
	}
};
