#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JHHAEJGNLMA.h"
#include "unitysdk/NFGKKPDJMBA.h"

class IFPCODHLMKL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define CHLFBDAFJCE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x174DF970)
#define CHLFBDAFJCE_CCNHHMLCDBD_OFFSET UNITYSDK_OFFSET(0x174E0480)
#define CHLFBDAFJCE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x174E0060)
#define CHLFBDAFJCE_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x174DFB80)
#define CHLFBDAFJCE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x174DFEA0)
#define CHLFBDAFJCE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x174DFFC0)
#define CHLFBDAFJCE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x174DFF40)
#define CHLFBDAFJCE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x174E0250)
#define CHLFBDAFJCE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x174DF930)
#define CHLFBDAFJCE__CTOR_OFFSET UNITYSDK_OFFSET(0x174E0010)

inline static constexpr unsigned int CHLFBDAFJCE_TypeDefinitionIndex = 11648;

class CHLFBDAFJCE
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::JHHAEJGNLMA KCEHKENCMFF; // 0x30
	::Il2CppArray<::IFPCODHLMKL*>* LHGKCHCNPEH; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* EABFALGHJBJ; // 0x50
	::System::Int32 NBHLBNJFNPO; // 0x58
	::System::Int32 DCHDHOLBCAC; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHLFBDAFJCE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHLFBDAFJCE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CHLFBDAFJCE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + CHLFBDAFJCE_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHLFBDAFJCE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHLFBDAFJCE_HLAKNAIHFME_OFFSET))(this);
	}

	::IFPCODHLMKL* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::IFPCODHLMKL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CHLFBDAFJCE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::IFPCODHLMKL*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::IFPCODHLMKL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHLFBDAFJCE_HEOCKCBIPIM_OFFSET))(this);
	}

	::IFPCODHLMKL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IFPCODHLMKL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CHLFBDAFJCE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Int32 CCNHHMLCDBD(::System::Int32 NICCIOPFCPE)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CHLFBDAFJCE_CCNHHMLCDBD_OFFSET))(this, NICCIOPFCPE);
	}
};
