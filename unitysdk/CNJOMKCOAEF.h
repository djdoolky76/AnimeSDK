#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CBIOCCKBFOL.h"
#include "unitysdk/NFGKKPDJMBA.h"

class BAIGCDBBAPD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CNJOMKCOAEF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x149DB770)
#define CNJOMKCOAEF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x149DC720)
#define CNJOMKCOAEF_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x149DB980)
#define CNJOMKCOAEF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x149DC3C0)
#define CNJOMKCOAEF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x149DC5B0)
#define CNJOMKCOAEF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x149DC460)
#define CNJOMKCOAEF_JBOGFHBGGOC_OFFSET UNITYSDK_OFFSET(0x149DC8E0)
#define CNJOMKCOAEF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x149DB730)
#define CNJOMKCOAEF__CTOR_OFFSET UNITYSDK_OFFSET(0x149DC600)

inline static constexpr unsigned int CNJOMKCOAEF_TypeDefinitionIndex = 15434;

class CNJOMKCOAEF
{
public:
	::Il2CppArray<::BAIGCDBBAPD*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::CBIOCCKBFOL KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::BAIGCDBBAPD*>*>* NFLFJMMBHFN; // 0x48
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::BAIGCDBBAPD*>* KDGDPJIEMJF; // 0x58
	::System::Int32 DCHDHOLBCAC; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNJOMKCOAEF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNJOMKCOAEF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CNJOMKCOAEF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + CNJOMKCOAEF_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNJOMKCOAEF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNJOMKCOAEF_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::BAIGCDBBAPD*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::BAIGCDBBAPD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNJOMKCOAEF_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::BAIGCDBBAPD*>* JBOGFHBGGOC(::System::Int32 ENAMPHDPHPE)
	{
		return ((::System::Collections::Generic::List_1<::BAIGCDBBAPD*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CNJOMKCOAEF_JBOGFHBGGOC_OFFSET))(this, ENAMPHDPHPE);
	}

	::BAIGCDBBAPD* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::BAIGCDBBAPD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CNJOMKCOAEF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
