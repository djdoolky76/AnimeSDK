#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/OKAPDIOMABF.h"
#include "unitysdk/System/ValueTuple_2.h"

class OHNJCCELIGI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class SortedDictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JENPHKHDIFC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1743F2B0)
#define JENPHKHDIFC_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1743F6F0)
#define JENPHKHDIFC_HDEEKIMIKNG_OFFSET UNITYSDK_OFFSET(0x1743FA90)
#define JENPHKHDIFC_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1743F490)
#define JENPHKHDIFC_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1743F530)
#define JENPHKHDIFC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1743F650)
#define JENPHKHDIFC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1743F5D0)
#define JENPHKHDIFC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1743F270)
#define JENPHKHDIFC__CTOR_OFFSET UNITYSDK_OFFSET(0x1743F6A0)

inline static constexpr unsigned int JENPHKHDIFC_TypeDefinitionIndex = 10454;

class JENPHKHDIFC
{
public:
	::OKAPDIOMABF KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::SortedDictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::OHNJCCELIGI*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JENPHKHDIFC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JENPHKHDIFC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JENPHKHDIFC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + JENPHKHDIFC_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JENPHKHDIFC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JENPHKHDIFC_HLAKNAIHFME_OFFSET))(this);
	}

	::OHNJCCELIGI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OHNJCCELIGI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JENPHKHDIFC_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OHNJCCELIGI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OHNJCCELIGI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JENPHKHDIFC_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::OHNJCCELIGI*>* HDEEKIMIKNG(::System::Int32 CGCNECKLAHH)
	{
		return ((::System::Collections::Generic::List_1<::OHNJCCELIGI*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JENPHKHDIFC_HDEEKIMIKNG_OFFSET))(this, CGCNECKLAHH);
	}
};
