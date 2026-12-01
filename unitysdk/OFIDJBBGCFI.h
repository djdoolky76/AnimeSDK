#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DFHHDHNNJDD.h"
#include "unitysdk/ProtoScript/HollowEntityType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/KFCDONADAMH_INPDPBBOICM.h"

class MKDEMBPKEMK;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OFIDJBBGCFI_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0xFC39820)
#define OFIDJBBGCFI_CDACDHPONHF_OFFSET UNITYSDK_OFFSET(0xFC39BC0)
#define OFIDJBBGCFI_FDNDFBJMBID_OFFSET UNITYSDK_OFFSET(0xFC397D0)
#define OFIDJBBGCFI_FHCPOAENJDB_OFFSET UNITYSDK_OFFSET(0xFC399F0)
#define OFIDJBBGCFI_FOMLABKAFGI_OFFSET UNITYSDK_OFFSET(0xFC39AD0)
#define OFIDJBBGCFI__CTOR_OFFSET UNITYSDK_OFFSET(0xFC39B30)

inline static constexpr unsigned int OFIDJBBGCFI_TypeDefinitionIndex = 54916;

class OFIDJBBGCFI : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::ProtoScript::HollowEntityType>* HEGLALNDLFD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFIDJBBGCFI__CTOR_OFFSET))(this);
	}

	::DFHHDHNNJDD FDNDFBJMBID()
	{
		return ((::DFHHDHNNJDD(*)(::PVOID))((::PBYTE)hIl2Cpp + OFIDJBBGCFI_FDNDFBJMBID_OFFSET))(this);
	}

	::System::Void AOMOFJPKLFK(::KFCDONADAMH_INPDPBBOICM& KENLPGCAIPB)
	{
		return ((::System::Void(*)(::PVOID, ::KFCDONADAMH_INPDPBBOICM&))((::PBYTE)hIl2Cpp + OFIDJBBGCFI_AOMOFJPKLFK_OFFSET))(this, KENLPGCAIPB);
	}

	::System::Void FHCPOAENJDB(::MKDEMBPKEMK* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::MKDEMBPKEMK*))((::PBYTE)hIl2Cpp + OFIDJBBGCFI_FHCPOAENJDB_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void FOMLABKAFGI(::System::UInt32 EHHOLEMPBHJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + OFIDJBBGCFI_FOMLABKAFGI_OFFSET))(this, EHHOLEMPBHJ);
	}

	::System::Boolean CDACDHPONHF(::System::UInt32 CJDHHKACOIJ, ::ProtoScript::HollowEntityType& EDLHIBBHHIK)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::ProtoScript::HollowEntityType&))((::PBYTE)hIl2Cpp + OFIDJBBGCFI_CDACDHPONHF_OFFSET))(this, CJDHHKACOIJ, EDLHIBBHHIK);
	}
};
