#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Decimal.h"

class EPLFHKBHCOB_BIIAFMFIPLB;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EPLFHKBHCOB_GPFOIMAGKIA_HNOBOBAPCHG_OFFSET UNITYSDK_OFFSET(0x1570C2B0)
#define EPLFHKBHCOB_GPFOIMAGKIA_INIFAKPIIFH_OFFSET UNITYSDK_OFFSET(0x1570C1D0)
#define EPLFHKBHCOB_GPFOIMAGKIA_KDKOMDIECBK_OFFSET UNITYSDK_OFFSET(0x1570C240)
#define EPLFHKBHCOB_GPFOIMAGKIA__CTOR_OFFSET UNITYSDK_OFFSET(0x1570C1C0)

inline static constexpr unsigned int EPLFHKBHCOB_GPFOIMAGKIA_TypeDefinitionIndex = 51463;

class EPLFHKBHCOB_GPFOIMAGKIA : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>* MHBGCFPKLFO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPLFHKBHCOB_GPFOIMAGKIA__CTOR_OFFSET))(this);
	}

	::System::Decimal INIFAKPIIFH(::EPLFHKBHCOB_BIIAFMFIPLB* HKLDOHPOBBE)
	{
		return ((::System::Decimal(*)(::PVOID, ::EPLFHKBHCOB_BIIAFMFIPLB*))((::PBYTE)hIl2Cpp + EPLFHKBHCOB_GPFOIMAGKIA_INIFAKPIIFH_OFFSET))(this, HKLDOHPOBBE);
	}

	::System::Boolean KDKOMDIECBK(::EPLFHKBHCOB_BIIAFMFIPLB* HKLDOHPOBBE)
	{
		return ((::System::Boolean(*)(::PVOID, ::EPLFHKBHCOB_BIIAFMFIPLB*))((::PBYTE)hIl2Cpp + EPLFHKBHCOB_GPFOIMAGKIA_KDKOMDIECBK_OFFSET))(this, HKLDOHPOBBE);
	}

	::System::Decimal HNOBOBAPCHG(::EPLFHKBHCOB_BIIAFMFIPLB* HKLDOHPOBBE)
	{
		return ((::System::Decimal(*)(::PVOID, ::EPLFHKBHCOB_BIIAFMFIPLB*))((::PBYTE)hIl2Cpp + EPLFHKBHCOB_GPFOIMAGKIA_HNOBOBAPCHG_OFFSET))(this, HKLDOHPOBBE);
	}
};
