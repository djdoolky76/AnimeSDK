#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAGCJAMNJEN.h"
#include "unitysdk/NFGKKPDJMBA.h"

class BOALDDBCKGK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GEMFNOCLOBO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1989C0A0)
#define GEMFNOCLOBO_CFNAPPNNGIL_OFFSET UNITYSDK_OFFSET(0x1989CD30)
#define GEMFNOCLOBO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1989C7F0)
#define GEMFNOCLOBO_ECIAAPJHMFF_OFFSET UNITYSDK_OFFSET(0x1989CA30)
#define GEMFNOCLOBO_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1989C2F0)
#define GEMFNOCLOBO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1989C450)
#define GEMFNOCLOBO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1989C3A0)
#define GEMFNOCLOBO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1989C580)
#define GEMFNOCLOBO_MNKNLKIECMA_OFFSET UNITYSDK_OFFSET(0x1989C7E0)
#define GEMFNOCLOBO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1989C060)
#define GEMFNOCLOBO__CTOR_OFFSET UNITYSDK_OFFSET(0x1989C4D0)

inline static constexpr unsigned int GEMFNOCLOBO_TypeDefinitionIndex = 71040;

class GEMFNOCLOBO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::BOALDDBCKGK*>* LHGKCHCNPEH; // 0x28
	::HAGCJAMNJEN KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::Int32>*>* ALPIEJNAIFP; // 0x48
	::System::Collections::Generic::HashSet_1<::System::Int64>* LIBIBMJKNIP; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEMFNOCLOBO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEMFNOCLOBO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GEMFNOCLOBO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + GEMFNOCLOBO_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEMFNOCLOBO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEMFNOCLOBO_HLAKNAIHFME_OFFSET))(this);
	}

	::BOALDDBCKGK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BOALDDBCKGK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GEMFNOCLOBO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void MNKNLKIECMA(::NFGKKPDJMBA JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + GEMFNOCLOBO_MNKNLKIECMA_OFFSET))(this, JHCNJMPAMGC);
	}

	::BOALDDBCKGK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::BOALDDBCKGK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GEMFNOCLOBO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::List_1<::System::Int32>* ECIAAPJHMFF(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GEMFNOCLOBO_ECIAAPJHMFF_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Int32 CFNAPPNNGIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GEMFNOCLOBO_CFNAPPNNGIL_OFFSET))(this);
	}
};
