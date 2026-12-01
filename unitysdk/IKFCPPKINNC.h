#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HCEFNCDABLJ.h"
#include "unitysdk/Share/EQuestLifeType.h"
#include "unitysdk/Share/EQuestType.h"
#include "unitysdk/KPMHAOFFINC.h"

class MFMJJPPCBLI;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IKFCPPKINNC_BFOKHONIKFE_OFFSET UNITYSDK_OFFSET(0x166DC8A0)
#define IKFCPPKINNC_BMACENCDIGF_OFFSET UNITYSDK_OFFSET(0x166DCA20)
#define IKFCPPKINNC_DNFCCAAGEIL_OFFSET UNITYSDK_OFFSET(0x166DCB70)
#define IKFCPPKINNC_FOEHPGONCIK_OFFSET UNITYSDK_OFFSET(0x166DCA10)
#define IKFCPPKINNC_GBIFEAINBGI_OFFSET UNITYSDK_OFFSET(0x166DC1F0)
#define IKFCPPKINNC_GCPDMLEPHBD_OFFSET UNITYSDK_OFFSET(0x166DCA00)
#define IKFCPPKINNC_IIMOFPOEDOD_OFFSET UNITYSDK_OFFSET(0x166DC9F0)
#define IKFCPPKINNC_LMKBKHIPCJK_OFFSET UNITYSDK_OFFSET(0x166DC200)
#define IKFCPPKINNC_LPMOECJCJIN_OFFSET UNITYSDK_OFFSET(0x166DC840)
#define IKFCPPKINNC_NFCPHICLFMH_OFFSET UNITYSDK_OFFSET(0x166DC890)
#define IKFCPPKINNC__CTOR_OFFSET UNITYSDK_OFFSET(0x166DC140)

inline static constexpr unsigned int IKFCPPKINNC_TypeDefinitionIndex = 51227;

class IKFCPPKINNC : public ::HCEFNCDABLJ
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* EDHLFFGADKO; // 0xD0
	::System::Collections::Generic::List_1<::System::Object*>* _EJIGIMDOMDO_k__BackingField; // 0xD8
	::System::Int32 _DDBGMFFANEC_k__BackingField; // 0xE0
	::Share::EQuestLifeType _CKKFMFFJCGA_k__BackingField; // 0xE4

	::System::Void _ctor(::KPMHAOFFINC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KPMHAOFFINC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IKFCPPKINNC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void GBIFEAINBGI(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IKFCPPKINNC_GBIFEAINBGI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* LMKBKHIPCJK(::System::Int32 HBHPNAONEJP)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IKFCPPKINNC_LMKBKHIPCJK_OFFSET))(this, HBHPNAONEJP);
	}

	::Share::EQuestType LPMOECJCJIN()
	{
		return ((::Share::EQuestType(*)(::PVOID))((::PBYTE)hIl2Cpp + IKFCPPKINNC_LPMOECJCJIN_OFFSET))(this);
	}

	::System::Void NFCPHICLFMH(::Share::EQuestLifeType HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Share::EQuestLifeType))((::PBYTE)hIl2Cpp + IKFCPPKINNC_NFCPHICLFMH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::Int32>* BFOKHONIKFE()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKFCPPKINNC_BFOKHONIKFE_OFFSET))(this);
	}

	::Share::EQuestLifeType IIMOFPOEDOD()
	{
		return ((::Share::EQuestLifeType(*)(::PVOID))((::PBYTE)hIl2Cpp + IKFCPPKINNC_IIMOFPOEDOD_OFFSET))(this);
	}

	::System::Int32 GCPDMLEPHBD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKFCPPKINNC_GCPDMLEPHBD_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Object*>* FOEHPGONCIK()
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKFCPPKINNC_FOEHPGONCIK_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* BMACENCDIGF()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKFCPPKINNC_BMACENCDIGF_OFFSET))(this);
	}

	::System::UInt16 DNFCCAAGEIL()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + IKFCPPKINNC_DNFCCAAGEIL_OFFSET))(this);
	}
};
