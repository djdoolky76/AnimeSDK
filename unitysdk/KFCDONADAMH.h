#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DFHHDHNNJDD.h"
#include "unitysdk/KFCDONADAMH_CCAPCJICNED.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/KFCDONADAMH_INPDPBBOICM.h"

class MKDEMBPKEMK;
class NANKKHMDJJO;
namespace Nap::NapECS { template <typename T1, typename T2> class DictionaryList_2; }

#define KFCDONADAMH_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x17E624F0)
#define KFCDONADAMH_CBDMDOFKNAO_OFFSET UNITYSDK_OFFSET(0x17E623C0)
#define KFCDONADAMH_FHCPOAENJDB_OFFSET UNITYSDK_OFFSET(0x17E61F30)
#define KFCDONADAMH_FOMLABKAFGI_OFFSET UNITYSDK_OFFSET(0x17E62170)
#define KFCDONADAMH__CTOR_OFFSET UNITYSDK_OFFSET(0x17E61EE0)

inline static constexpr unsigned int KFCDONADAMH_TypeDefinitionIndex = 95630;

class KFCDONADAMH : public ::System::Object
{
public:
	::KFCDONADAMH_CCAPCJICNED CKBOMHMGDEE; // 0x10
	::Nap::NapECS::DictionaryList_2<::DFHHDHNNJDD, ::NANKKHMDJJO*>* GLFIIGLPPDG; // 0x18
	::System::Boolean MFOEJHIBMOA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFCDONADAMH__CTOR_OFFSET))(this);
	}

	::System::Void FHCPOAENJDB(::MKDEMBPKEMK* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::MKDEMBPKEMK*))((::PBYTE)hIl2Cpp + KFCDONADAMH_FHCPOAENJDB_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void FOMLABKAFGI(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KFCDONADAMH_FOMLABKAFGI_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void CBDMDOFKNAO(::NANKKHMDJJO* DLNBLNMKIMH)
	{
		return ((::System::Void(*)(::PVOID, ::NANKKHMDJJO*))((::PBYTE)hIl2Cpp + KFCDONADAMH_CBDMDOFKNAO_OFFSET))(this, DLNBLNMKIMH);
	}

	::System::Void AOMOFJPKLFK(::KFCDONADAMH_INPDPBBOICM& KENLPGCAIPB)
	{
		return ((::System::Void(*)(::PVOID, ::KFCDONADAMH_INPDPBBOICM&))((::PBYTE)hIl2Cpp + KFCDONADAMH_AOMOFJPKLFK_OFFSET))(this, KENLPGCAIPB);
	}
};
