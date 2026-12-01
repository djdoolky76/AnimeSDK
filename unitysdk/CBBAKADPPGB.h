#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/PGHFFOLCAFB.h"

class CDJLKPFCFJP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CBBAKADPPGB_AKMABPCELLP_OFFSET UNITYSDK_OFFSET(0x15286B80)
#define CBBAKADPPGB_GDLGHLNFEIB_OFFSET UNITYSDK_OFFSET(0x15286180)
#define CBBAKADPPGB_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x15286330)
#define CBBAKADPPGB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x15286800)
#define CBBAKADPPGB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x15286770)
#define CBBAKADPPGB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x15286960)
#define CBBAKADPPGB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x15286140)
#define CBBAKADPPGB__CTOR_OFFSET UNITYSDK_OFFSET(0x15286850)

inline static constexpr unsigned int CBBAKADPPGB_TypeDefinitionIndex = 17334;

class CBBAKADPPGB
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::CDJLKPFCFJP*>* LHGKCHCNPEH; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*>* EMOMFPLDJAH; // 0x38
	::PGHFFOLCAFB KCEHKENCMFF; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBAKADPPGB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBAKADPPGB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void GDLGHLNFEIB(::PGHFFOLCAFB FGLPMHIMGAE)
	{
		return ((::System::Void(*)(::PVOID, ::PGHFFOLCAFB))((::PBYTE)hIl2Cpp + CBBAKADPPGB_GDLGHLNFEIB_OFFSET))(this, FGLPMHIMGAE);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + CBBAKADPPGB_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBAKADPPGB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBAKADPPGB_HLAKNAIHFME_OFFSET))(this);
	}

	::CDJLKPFCFJP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CDJLKPFCFJP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CBBAKADPPGB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::List_1<::System::Int32>* AKMABPCELLP(::System::Int32 GFMJHCGMEEC)
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CBBAKADPPGB_AKMABPCELLP_OFFSET))(this, GFMJHCGMEEC);
	}
};
