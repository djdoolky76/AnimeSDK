#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GLPLJMFDCBB.h"
#include "unitysdk/NFGKKPDJMBA.h"

class LDJCLLEIDMG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EPHGNDIPIOG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190CE740)
#define EPHGNDIPIOG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x190CEFE0)
#define EPHGNDIPIOG_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x190CE8F0)
#define EPHGNDIPIOG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x190CEE00)
#define EPHGNDIPIOG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x190CEF70)
#define EPHGNDIPIOG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190CEF50)
#define EPHGNDIPIOG_IBEHGGMENFH_OFFSET UNITYSDK_OFFSET(0x190CF380)
#define EPHGNDIPIOG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x190CF1A0)
#define EPHGNDIPIOG_MKKOJNIPPLE_OFFSET UNITYSDK_OFFSET(0x190CEEE0)
#define EPHGNDIPIOG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190CE700)
#define EPHGNDIPIOG_PDBJKBOMENJ_OFFSET UNITYSDK_OFFSET(0x190CEEA0)
#define EPHGNDIPIOG__CTOR_OFFSET UNITYSDK_OFFSET(0x190CEFC0)

inline static constexpr unsigned int EPHGNDIPIOG_TypeDefinitionIndex = 11079;

class EPHGNDIPIOG
{
public:
	::GLPLJMFDCBB KCEHKENCMFF; // 0x20
	::Il2CppArray<::LDJCLLEIDMG*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*>* DNBBBEBMOLF; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPHGNDIPIOG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPHGNDIPIOG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EPHGNDIPIOG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + EPHGNDIPIOG_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPHGNDIPIOG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPHGNDIPIOG_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LDJCLLEIDMG*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LDJCLLEIDMG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPHGNDIPIOG_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Void PDBJKBOMENJ(::System::Int32 EODGCIJAPOD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EPHGNDIPIOG_PDBJKBOMENJ_OFFSET))(this, EODGCIJAPOD);
	}

	::LDJCLLEIDMG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LDJCLLEIDMG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EPHGNDIPIOG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::List_1<::System::Int32>* IBEHGGMENFH(::System::Int32 EODGCIJAPOD)
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EPHGNDIPIOG_IBEHGGMENFH_OFFSET))(this, EODGCIJAPOD);
	}

	::System::Void MKKOJNIPPLE(::System::Int32 EODGCIJAPOD, ::System::Int32 PPLMLEDAPJJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + EPHGNDIPIOG_MKKOJNIPPLE_OFFSET))(this, EODGCIJAPOD, PPLMLEDAPJJ);
	}

	::LDJCLLEIDMG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LDJCLLEIDMG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EPHGNDIPIOG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
