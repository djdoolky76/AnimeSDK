#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECAOCNLOOPP.h"
#include "unitysdk/NFGKKPDJMBA.h"

class PHDFFEBFKKH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ENKBJBKHHNC_AKMABPCELLP_OFFSET UNITYSDK_OFFSET(0x16DE1FA0)
#define ENKBJBKHHNC_GDLGHLNFEIB_OFFSET UNITYSDK_OFFSET(0x16DE17D0)
#define ENKBJBKHHNC_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x16DE1980)
#define ENKBJBKHHNC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16DE1E40)
#define ENKBJBKHHNC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16DE1DC0)
#define ENKBJBKHHNC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16DE2050)
#define ENKBJBKHHNC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16DE1790)
#define ENKBJBKHHNC__CTOR_OFFSET UNITYSDK_OFFSET(0x16DE1E90)

inline static constexpr unsigned int ENKBJBKHHNC_TypeDefinitionIndex = 16595;

class ENKBJBKHHNC
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::ECAOCNLOOPP KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*>* EMOMFPLDJAH; // 0x48
	::Il2CppArray<::PHDFFEBFKKH*>* LHGKCHCNPEH; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENKBJBKHHNC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENKBJBKHHNC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void GDLGHLNFEIB(::ECAOCNLOOPP FGLPMHIMGAE)
	{
		return ((::System::Void(*)(::PVOID, ::ECAOCNLOOPP))((::PBYTE)hIl2Cpp + ENKBJBKHHNC_GDLGHLNFEIB_OFFSET))(this, FGLPMHIMGAE);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + ENKBJBKHHNC_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENKBJBKHHNC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENKBJBKHHNC_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* AKMABPCELLP(::System::Int32 GFMJHCGMEEC)
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ENKBJBKHHNC_AKMABPCELLP_OFFSET))(this, GFMJHCGMEEC);
	}

	::PHDFFEBFKKH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PHDFFEBFKKH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ENKBJBKHHNC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
