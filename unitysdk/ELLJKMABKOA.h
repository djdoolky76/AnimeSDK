#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EGIJFEOLNMG.h"
#include "unitysdk/GKJEPGDKDFC.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define ELLJKMABKOA_FFFNMJKGJMA_OFFSET UNITYSDK_OFFSET(0x16B462E0)
#define ELLJKMABKOA_MOLAGOGLFDE_OFFSET UNITYSDK_OFFSET(0x16B46180)
#define ELLJKMABKOA_NCGFJMILGDJ_OFFSET UNITYSDK_OFFSET(0x16B462D0)
#define ELLJKMABKOA__CTOR_OFFSET UNITYSDK_OFFSET(0x16B46050)

inline static constexpr unsigned int ELLJKMABKOA_TypeDefinitionIndex = 13100;

class ELLJKMABKOA : public ::EGIJFEOLNMG
{
public:
	::System::Single _ONPFBCNFFIH_k__BackingField; // 0x50
	::System::Single JANPHNBEFAD; // 0x54
	::System::Single HLPECBOLDPG; // 0x58
	::System::Single DACNPOEDHIN; // 0x5C
	::System::Single LNLDCKIEIEP; // 0x60

	::System::Void _ctor(::GKJEPGDKDFC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GKJEPGDKDFC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ELLJKMABKOA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void NCGFJMILGDJ(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ELLJKMABKOA_NCGFJMILGDJ_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::System::Boolean MOLAGOGLFDE(::System::String* LNKOIMOBGME, ::System::Single& EFFKPFKHLOO, ::System::Single& NNOHHBJEBKK)
	{
		return ((::System::Boolean(*)(::System::String*, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + ELLJKMABKOA_MOLAGOGLFDE_OFFSET))(LNKOIMOBGME, EFFKPFKHLOO, NNOHHBJEBKK);
	}

	::System::Single FFFNMJKGJMA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ELLJKMABKOA_FFFNMJKGJMA_OFFSET))(this);
	}
};
