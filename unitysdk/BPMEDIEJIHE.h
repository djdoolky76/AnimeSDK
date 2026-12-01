#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HDDLJFMPFBC.h"
#include "unitysdk/NFGKKPDJMBA.h"

class LLCJOHJPHDJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BPMEDIEJIHE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16896190)
#define BPMEDIEJIHE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16896DA0)
#define BPMEDIEJIHE_ELPBEPBFLCD_OFFSET UNITYSDK_OFFSET(0x16896F60)
#define BPMEDIEJIHE_GBLCFEODFKM_OFFSET UNITYSDK_OFFSET(0x168963B0)
#define BPMEDIEJIHE_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x168963A0)
#define BPMEDIEJIHE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16896D00)
#define BPMEDIEJIHE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x168969C0)
#define BPMEDIEJIHE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x168968D0)
#define BPMEDIEJIHE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16896AE0)
#define BPMEDIEJIHE_LIFCLHKPNKO_OFFSET UNITYSDK_OFFSET(0x16896AC0)
#define BPMEDIEJIHE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16896150)
#define BPMEDIEJIHE__CTOR_OFFSET UNITYSDK_OFFSET(0x16896A10)

inline static constexpr unsigned int BPMEDIEJIHE_TypeDefinitionIndex = 11669;

class BPMEDIEJIHE
{
public:
	::Il2CppArray<::LLCJOHJPHDJ*>* LHGKCHCNPEH; // 0x20
	::HDDLJFMPFBC KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::LLCJOHJPHDJ*>*>* MMMOEGMHPAP; // 0x48
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x50
	::System::Int32 ECEMOIJFJEP; // 0x58
	::System::Int32 DCHDHOLBCAC; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPMEDIEJIHE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPMEDIEJIHE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BPMEDIEJIHE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + BPMEDIEJIHE_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPMEDIEJIHE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPMEDIEJIHE_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Int32 LIFCLHKPNKO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BPMEDIEJIHE_LIFCLHKPNKO_OFFSET))(this);
	}

	::LLCJOHJPHDJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LLCJOHJPHDJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BPMEDIEJIHE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LLCJOHJPHDJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LLCJOHJPHDJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPMEDIEJIHE_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::LLCJOHJPHDJ*>* ELPBEPBFLCD(::System::Int32 GPEKLEPMDIG)
	{
		return ((::System::Collections::Generic::List_1<::LLCJOHJPHDJ*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BPMEDIEJIHE_ELPBEPBFLCD_OFFSET))(this, GPEKLEPMDIG);
	}

	::LLCJOHJPHDJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LLCJOHJPHDJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BPMEDIEJIHE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void GBLCFEODFKM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPMEDIEJIHE_GBLCFEODFKM_OFFSET))(this);
	}
};
