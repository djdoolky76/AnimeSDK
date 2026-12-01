#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IPMPAPPOAMK.h"
#include "unitysdk/MIGNMMJFGBH.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GEFJFBFAIHH_CCNBGINCMAB_OFFSET UNITYSDK_OFFSET(0x188E3540)
#define GEFJFBFAIHH_CNCENEBEJEP_OFFSET UNITYSDK_OFFSET(0x188E3560)
#define GEFJFBFAIHH_HMKBGGGMGLO_OFFSET UNITYSDK_OFFSET(0x188E3580)
#define GEFJFBFAIHH_ICEOJOELOEB_OFFSET UNITYSDK_OFFSET(0x188E3590)
#define GEFJFBFAIHH_JMIOIJMBBMB_OFFSET UNITYSDK_OFFSET(0x188E3550)
#define GEFJFBFAIHH_MHFBFBGJCMN_OFFSET UNITYSDK_OFFSET(0x188E3570)
#define GEFJFBFAIHH_OGOLIBDEMFK_OFFSET UNITYSDK_OFFSET(0x188E3530)
#define GEFJFBFAIHH__CTOR_OFFSET UNITYSDK_OFFSET(0x188E3510)

inline static constexpr unsigned int GEFJFBFAIHH_TypeDefinitionIndex = 13202;

class GEFJFBFAIHH : public ::IPMPAPPOAMK
{
public:
	::System::Void _ctor(::MIGNMMJFGBH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MIGNMMJFGBH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GEFJFBFAIHH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* OGOLIBDEMFK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEFJFBFAIHH_OGOLIBDEMFK_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* CCNBGINCMAB()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEFJFBFAIHH_CCNBGINCMAB_OFFSET))(this);
	}

	::System::String* JMIOIJMBBMB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEFJFBFAIHH_JMIOIJMBBMB_OFFSET))(this);
	}

	::System::String* CNCENEBEJEP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEFJFBFAIHH_CNCENEBEJEP_OFFSET))(this);
	}

	::System::String* MHFBFBGJCMN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEFJFBFAIHH_MHFBFBGJCMN_OFFSET))(this);
	}

	::System::String* HMKBGGGMGLO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEFJFBFAIHH_HMKBGGGMGLO_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* ICEOJOELOEB()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEFJFBFAIHH_ICEOJOELOEB_OFFSET))(this);
	}
};
