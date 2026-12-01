#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/NOAIAAGHMBG.h"

class EENEHHMMKJB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BIGEJKCPBLL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x185F30C0)
#define BIGEJKCPBLL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x185F39D0)
#define BIGEJKCPBLL_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x185F32D0)
#define BIGEJKCPBLL_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x185F3730)
#define BIGEJKCPBLL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x185F38C0)
#define BIGEJKCPBLL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x185F37D0)
#define BIGEJKCPBLL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x185F3B90)
#define BIGEJKCPBLL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x185F3080)
#define BIGEJKCPBLL__CTOR_OFFSET UNITYSDK_OFFSET(0x185F3910)

inline static constexpr unsigned int BIGEJKCPBLL_TypeDefinitionIndex = 13928;

class BIGEJKCPBLL
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::EENEHHMMKJB*>* KDGDPJIEMJF; // 0x20
	::Il2CppArray<::EENEHHMMKJB*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::NOAIAAGHMBG KCEHKENCMFF; // 0x40
	::System::Int32 CNAHCDAEMAA; // 0x58
	::System::Int32 DCHDHOLBCAC; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIGEJKCPBLL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIGEJKCPBLL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BIGEJKCPBLL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + BIGEJKCPBLL_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIGEJKCPBLL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIGEJKCPBLL_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EENEHHMMKJB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EENEHHMMKJB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIGEJKCPBLL_HEOCKCBIPIM_OFFSET))(this);
	}

	::EENEHHMMKJB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EENEHHMMKJB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BIGEJKCPBLL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::EENEHHMMKJB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EENEHHMMKJB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BIGEJKCPBLL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
