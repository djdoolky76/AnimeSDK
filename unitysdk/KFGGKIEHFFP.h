#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AECHILHBIKM.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/System/ValueTuple_2.h"

class BELJEDIPOGB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KFGGKIEHFFP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16C51060)
#define KFGGKIEHFFP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16C51AB0)
#define KFGGKIEHFFP_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x16C51270)
#define KFGGKIEHFFP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16C51670)
#define KFGGKIEHFFP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16C51790)
#define KFGGKIEHFFP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16C51710)
#define KFGGKIEHFFP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16C51890)
#define KFGGKIEHFFP_LLALPMCOMHC_OFFSET UNITYSDK_OFFSET(0x16C51C70)
#define KFGGKIEHFFP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16C51020)
#define KFGGKIEHFFP__CTOR_OFFSET UNITYSDK_OFFSET(0x16C517E0)

inline static constexpr unsigned int KFGGKIEHFFP_TypeDefinitionIndex = 16205;

class KFGGKIEHFFP
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::BELJEDIPOGB*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::BELJEDIPOGB*>* KJHNIEGGKDI; // 0x30
	::AECHILHBIKM KCEHKENCMFF; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFGGKIEHFFP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFGGKIEHFFP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KFGGKIEHFFP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + KFGGKIEHFFP_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFGGKIEHFFP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFGGKIEHFFP_HLAKNAIHFME_OFFSET))(this);
	}

	::BELJEDIPOGB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BELJEDIPOGB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KFGGKIEHFFP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::BELJEDIPOGB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::BELJEDIPOGB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFGGKIEHFFP_HEOCKCBIPIM_OFFSET))(this);
	}

	::BELJEDIPOGB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::BELJEDIPOGB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KFGGKIEHFFP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::BELJEDIPOGB* LLALPMCOMHC(::System::Int32 PKLLJJCNPHE, ::System::Int32 NKEKHKDPNKD)
	{
		return ((::BELJEDIPOGB*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KFGGKIEHFFP_LLALPMCOMHC_OFFSET))(this, PKLLJJCNPHE, NKEKHKDPNKD);
	}
};
