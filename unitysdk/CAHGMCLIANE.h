#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class AKNJDKGBIEC;
class HJHDHIOGGAI;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CAHGMCLIANE_CFIGHAJMKNA_OFFSET UNITYSDK_OFFSET(0x14230D40)
#define CAHGMCLIANE_CNLEMKKCBJC_OFFSET UNITYSDK_OFFSET(0x14231730)
#define CAHGMCLIANE_DBIKMLDLGCN_OFFSET UNITYSDK_OFFSET(0x14230F00)
#define CAHGMCLIANE_FJEFILEDKCC_OFFSET UNITYSDK_OFFSET(0x142318D0)
#define CAHGMCLIANE_HBNENHAHKEO_OFFSET UNITYSDK_OFFSET(0x14231840)
#define CAHGMCLIANE_HCDGAMCOJML_OFFSET UNITYSDK_OFFSET(0x14230F90)
#define CAHGMCLIANE_MKEBKMILPPC_OFFSET UNITYSDK_OFFSET(0x142312C0)
#define CAHGMCLIANE_NIEBLGEJFKA_OFFSET UNITYSDK_OFFSET(0x14230BC0)
#define CAHGMCLIANE_OBNADIFHKND_OFFSET UNITYSDK_OFFSET(0x142316C0)
#define CAHGMCLIANE__CTOR_OFFSET UNITYSDK_OFFSET(0x14230E70)

inline static constexpr unsigned int CAHGMCLIANE_TypeDefinitionIndex = 45975;

class CAHGMCLIANE
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::AKNJDKGBIEC*>* KPEMAJNGHLJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAHGMCLIANE__CTOR_OFFSET))(this);
	}

	::System::Void NIEBLGEJFKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAHGMCLIANE_NIEBLGEJFKA_OFFSET))(this);
	}

	::System::Void CFIGHAJMKNA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAHGMCLIANE_CFIGHAJMKNA_OFFSET))(this);
	}

	::System::Void DBIKMLDLGCN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAHGMCLIANE_DBIKMLDLGCN_OFFSET))(this);
	}

	::System::Void HCDGAMCOJML(::MoleMole::EntityHandle BKPCDAMPGJF, ::System::Double HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::System::Double))((::PBYTE)hIl2Cpp + CAHGMCLIANE_HCDGAMCOJML_OFFSET))(this, BKPCDAMPGJF, HNKPIJBBEMN);
	}

	::System::Boolean CNLEMKKCBJC(::System::UInt32 JDJHONKJOHM, ::AKNJDKGBIEC*& PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::AKNJDKGBIEC*&))((::PBYTE)hIl2Cpp + CAHGMCLIANE_CNLEMKKCBJC_OFFSET))(this, JDJHONKJOHM, PHHDCIKMJBO);
	}

	::System::Boolean OBNADIFHKND(::System::Double HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + CAHGMCLIANE_OBNADIFHKND_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HBNENHAHKEO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAHGMCLIANE_HBNENHAHKEO_OFFSET))(this);
	}

	::System::Boolean MKEBKMILPPC(::MoleMole::EntityHandle BKPCDAMPGJF, ::MoleMole::EntityHandle& CAKCCEAGMKP, ::System::Boolean& BLFIJAONMLL)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::EntityHandle, ::MoleMole::EntityHandle&, ::System::Boolean&))((::PBYTE)hIl2Cpp + CAHGMCLIANE_MKEBKMILPPC_OFFSET))(this, BKPCDAMPGJF, CAKCCEAGMKP, BLFIJAONMLL);
	}

	::System::Void FJEFILEDKCC(::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + CAHGMCLIANE_FJEFILEDKCC_OFFSET))(this, CKIBKCOOHPF);
	}
};
