#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KKEMJAKDABD.h"
#include "unitysdk/NFGKKPDJMBA.h"

class EOBENLEFKGP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MKEBBHOGNKB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17C5CFC0)
#define MKEBBHOGNKB_CMOCFHOIBMH_OFFSET UNITYSDK_OFFSET(0x17C5E040)
#define MKEBBHOGNKB_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17C5DD30)
#define MKEBBHOGNKB_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x17C5D260)
#define MKEBBHOGNKB_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17C5D9D0)
#define MKEBBHOGNKB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17C5DA70)
#define MKEBBHOGNKB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17C5D1D0)
#define MKEBBHOGNKB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17C5DB10)
#define MKEBBHOGNKB_LADNBBIEBAF_OFFSET UNITYSDK_OFFSET(0x17C5DEF0)
#define MKEBBHOGNKB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17C5CF80)
#define MKEBBHOGNKB__CTOR_OFFSET UNITYSDK_OFFSET(0x17C5DAC0)

inline static constexpr unsigned int MKEBBHOGNKB_TypeDefinitionIndex = 11101;

class MKEBBHOGNKB
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::EOBENLEFKGP*>* LHGKCHCNPEH; // 0x30
	::KKEMJAKDABD KCEHKENCMFF; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::EOBENLEFKGP*>*>* ICEIHLGDNMK; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKEBBHOGNKB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKEBBHOGNKB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MKEBBHOGNKB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKEBBHOGNKB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + MKEBBHOGNKB_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKEBBHOGNKB_HLAKNAIHFME_OFFSET))(this);
	}

	::EOBENLEFKGP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EOBENLEFKGP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MKEBBHOGNKB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EOBENLEFKGP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EOBENLEFKGP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKEBBHOGNKB_HEOCKCBIPIM_OFFSET))(this);
	}

	::EOBENLEFKGP* LADNBBIEBAF(::EOBENLEFKGP* FAKOBNJCFFK)
	{
		return ((::EOBENLEFKGP*(*)(::PVOID, ::EOBENLEFKGP*))((::PBYTE)hIl2Cpp + MKEBBHOGNKB_LADNBBIEBAF_OFFSET))(this, FAKOBNJCFFK);
	}

	::EOBENLEFKGP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EOBENLEFKGP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MKEBBHOGNKB_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::List_1<::EOBENLEFKGP*>* CMOCFHOIBMH(::System::Int32 LCEPGOEFNCI)
	{
		return ((::System::Collections::Generic::List_1<::EOBENLEFKGP*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MKEBBHOGNKB_CMOCFHOIBMH_OFFSET))(this, LCEPGOEFNCI);
	}
};
