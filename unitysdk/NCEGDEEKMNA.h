#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DJJBCGFFCBN.h"
#include "unitysdk/NFGKKPDJMBA.h"

class LFBBNOCHCON;
class MMCOELJBFKH;
class OCHCDPKGLOC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NCEGDEEKMNA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D24CE80)
#define NCEGDEEKMNA_AHIFIICACNE_OFFSET UNITYSDK_OFFSET(0x1D24D960)
#define NCEGDEEKMNA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D24DA30)
#define NCEGDEEKMNA_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1D24D1D0)
#define NCEGDEEKMNA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D24D5F0)
#define NCEGDEEKMNA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D24D180)
#define NCEGDEEKMNA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D24D090)
#define NCEGDEEKMNA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D24D740)
#define NCEGDEEKMNA_MNFKDCGEKMC_OFFSET UNITYSDK_OFFSET(0x1D24D980)
#define NCEGDEEKMNA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D24CE40)
#define NCEGDEEKMNA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D24D690)

inline static constexpr unsigned int NCEGDEEKMNA_TypeDefinitionIndex = 9175;

class NCEGDEEKMNA
{
public:
	::Il2CppArray<::MMCOELJBFKH*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::DJJBCGFFCBN KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::OCHCDPKGLOC*>* INBBKGPFJDM; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCEGDEEKMNA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCEGDEEKMNA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NCEGDEEKMNA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCEGDEEKMNA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCEGDEEKMNA_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + NCEGDEEKMNA_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::MMCOELJBFKH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MMCOELJBFKH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NCEGDEEKMNA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::LFBBNOCHCON* AHIFIICACNE(::System::String* MJGDNNIGGDL)
	{
		return ((::LFBBNOCHCON*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NCEGDEEKMNA_AHIFIICACNE_OFFSET))(this, MJGDNNIGGDL);
	}

	::OCHCDPKGLOC* MNFKDCGEKMC(::System::Int32 DFGHIDFNFDO)
	{
		return ((::OCHCDPKGLOC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NCEGDEEKMNA_MNFKDCGEKMC_OFFSET))(this, DFGHIDFNFDO);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MMCOELJBFKH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MMCOELJBFKH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCEGDEEKMNA_HEOCKCBIPIM_OFFSET))(this);
	}

	::MMCOELJBFKH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MMCOELJBFKH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NCEGDEEKMNA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
