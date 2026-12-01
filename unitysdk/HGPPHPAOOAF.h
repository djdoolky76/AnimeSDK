#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EHKPBFPJLHA.h"
#include "unitysdk/NFGKKPDJMBA.h"

class MFCIEKDHJCP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HGPPHPAOOAF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1780D440)
#define HGPPHPAOOAF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1780D810)
#define HGPPHPAOOAF_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1780D650)
#define HGPPHPAOOAF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1780D9D0)
#define HGPPHPAOOAF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1780D770)
#define HGPPHPAOOAF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1780D6E0)
#define HGPPHPAOOAF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1780DA70)
#define HGPPHPAOOAF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1780D400)
#define HGPPHPAOOAF__CTOR_OFFSET UNITYSDK_OFFSET(0x1780D7C0)

inline static constexpr unsigned int HGPPHPAOOAF_TypeDefinitionIndex = 13044;

class HGPPHPAOOAF
{
public:
	::EHKPBFPJLHA KCEHKENCMFF; // 0x20
	::Il2CppArray<::MFCIEKDHJCP*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MFCIEKDHJCP*>*>* OHIHNFCAFMC; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGPPHPAOOAF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGPPHPAOOAF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HGPPHPAOOAF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + HGPPHPAOOAF_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGPPHPAOOAF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGPPHPAOOAF_HLAKNAIHFME_OFFSET))(this);
	}

	::MFCIEKDHJCP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MFCIEKDHJCP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HGPPHPAOOAF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MFCIEKDHJCP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MFCIEKDHJCP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGPPHPAOOAF_HEOCKCBIPIM_OFFSET))(this);
	}

	::MFCIEKDHJCP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MFCIEKDHJCP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HGPPHPAOOAF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
