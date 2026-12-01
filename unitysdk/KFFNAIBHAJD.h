#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LAJPFGCFCPI.h"
#include "unitysdk/NFGKKPDJMBA.h"

class EPLCEHENCID;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KFFNAIBHAJD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0xFF29770)
#define KFFNAIBHAJD_CLLJOKMHLOC_OFFSET UNITYSDK_OFFSET(0xFF29DA0)
#define KFFNAIBHAJD_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0xFF29E50)
#define KFFNAIBHAJD_EPBIHNFKMLD_OFFSET UNITYSDK_OFFSET(0xFF29B60)
#define KFFNAIBHAJD_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0xFF299C0)
#define KFFNAIBHAJD_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0xFF2A060)
#define KFFNAIBHAJD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0xFF29CD0)
#define KFFNAIBHAJD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0xFF29C20)
#define KFFNAIBHAJD_MNKNLKIECMA_OFFSET UNITYSDK_OFFSET(0xFF2A050)
#define KFFNAIBHAJD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0xFF29730)
#define KFFNAIBHAJD__CTOR_OFFSET UNITYSDK_OFFSET(0xFF29D50)

inline static constexpr unsigned int KFFNAIBHAJD_TypeDefinitionIndex = 80594;

class KFFNAIBHAJD
{
public:
	::Il2CppArray<::EPLCEHENCID*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int64>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::EPLCEHENCID*>* NGFINHKCCPM; // 0x30
	::LAJPFGCFCPI KCEHKENCMFF; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFFNAIBHAJD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFFNAIBHAJD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KFFNAIBHAJD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + KFFNAIBHAJD_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFFNAIBHAJD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFFNAIBHAJD_HLAKNAIHFME_OFFSET))(this);
	}

	::EPLCEHENCID* CLLJOKMHLOC(::System::Int32 IIPLFLMPKAG)
	{
		return ((::EPLCEHENCID*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KFFNAIBHAJD_CLLJOKMHLOC_OFFSET))(this, IIPLFLMPKAG);
	}

	::System::Void MNKNLKIECMA(::NFGKKPDJMBA JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + KFFNAIBHAJD_MNKNLKIECMA_OFFSET))(this, JHCNJMPAMGC);
	}

	::EPLCEHENCID* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EPLCEHENCID*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KFFNAIBHAJD_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::Il2CppArray<::EPLCEHENCID*>* EPBIHNFKMLD()
	{
		return ((::Il2CppArray<::EPLCEHENCID*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFFNAIBHAJD_EPBIHNFKMLD_OFFSET))(this);
	}

	::Il2CppArray<::EPLCEHENCID*>* HEOCKCBIPIM()
	{
		return ((::Il2CppArray<::EPLCEHENCID*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFFNAIBHAJD_HEOCKCBIPIM_OFFSET))(this);
	}
};
