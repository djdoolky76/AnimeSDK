#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DFAJLDPNDFP.h"
#include "unitysdk/NFGKKPDJMBA.h"

class FLFOLDBBLFJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FNBHMGEACBK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x15CEFCD0)
#define FNBHMGEACBK_EHEHMDBEKBG_OFFSET UNITYSDK_OFFSET(0x15CF0620)
#define FNBHMGEACBK_EPBIHNFKMLD_OFFSET UNITYSDK_OFFSET(0x15CF00F0)
#define FNBHMGEACBK_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x15CEFF20)
#define FNBHMGEACBK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x15CF0270)
#define FNBHMGEACBK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x15CF01B0)
#define FNBHMGEACBK_KCNMGIKDJGN_OFFSET UNITYSDK_OFFSET(0x15CF03F0)
#define FNBHMGEACBK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x15CF0340)
#define FNBHMGEACBK_MNKNLKIECMA_OFFSET UNITYSDK_OFFSET(0x15CF06C0)
#define FNBHMGEACBK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x15CEFC90)
#define FNBHMGEACBK__CTOR_OFFSET UNITYSDK_OFFSET(0x15CF02F0)

inline static constexpr unsigned int FNBHMGEACBK_TypeDefinitionIndex = 91585;

class FNBHMGEACBK
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int64>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::FLFOLDBBLFJ*>* LHGKCHCNPEH; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* CJJKPGOMBLI; // 0x38
	::DFAJLDPNDFP KCEHKENCMFF; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNBHMGEACBK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNBHMGEACBK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FNBHMGEACBK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + FNBHMGEACBK_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNBHMGEACBK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNBHMGEACBK_HLAKNAIHFME_OFFSET))(this);
	}

	::FLFOLDBBLFJ* KEPAGLBPLBM(::System::Int32 KIIBMJHNODP)
	{
		return ((::FLFOLDBBLFJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FNBHMGEACBK_KEPAGLBPLBM_OFFSET))(this, KIIBMJHNODP);
	}

	::System::Int32 EHEHMDBEKBG(::System::Int32 IIPLFLMPKAG)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FNBHMGEACBK_EHEHMDBEKBG_OFFSET))(this, IIPLFLMPKAG);
	}

	::Il2CppArray<::FLFOLDBBLFJ*>* EPBIHNFKMLD()
	{
		return ((::Il2CppArray<::FLFOLDBBLFJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNBHMGEACBK_EPBIHNFKMLD_OFFSET))(this);
	}

	::System::Void MNKNLKIECMA(::NFGKKPDJMBA JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + FNBHMGEACBK_MNKNLKIECMA_OFFSET))(this, JHCNJMPAMGC);
	}

	::FLFOLDBBLFJ* KCNMGIKDJGN(::System::Int32 BIOCAHKFBAA)
	{
		return ((::FLFOLDBBLFJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FNBHMGEACBK_KCNMGIKDJGN_OFFSET))(this, BIOCAHKFBAA);
	}
};
