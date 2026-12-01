#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JKMMMJAMCDC.h"

#define JOBCJHFMPKL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20E9A8D0)
#define JOBCJHFMPKL_HNEMACHEIMO_OFFSET UNITYSDK_OFFSET(0x20E9A990)
#define JOBCJHFMPKL_KFOAGCCFPOL_OFFSET UNITYSDK_OFFSET(0x20E9AA40)
#define JOBCJHFMPKL_NGLOGFCECCI_OFFSET UNITYSDK_OFFSET(0x20E9A940)
#define JOBCJHFMPKL__CTOR_OFFSET UNITYSDK_OFFSET(0x20E9A920)

inline static constexpr unsigned int JOBCJHFMPKL_TypeDefinitionIndex = 29787;

class JOBCJHFMPKL
{
public:
	::System::UInt32 NBLNPBKAEIA; // 0x10
	::System::UInt32 HFHDJBBMPMH; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOBCJHFMPKL__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOBCJHFMPKL_DISPOSE_OFFSET))(this);
	}

	::System::Void NGLOGFCECCI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOBCJHFMPKL_NGLOGFCECCI_OFFSET))(this);
	}

	::System::Void HNEMACHEIMO(::System::UInt64 NPEBDKCKMOI, ::System::Int16& EDLHIBBHHIK, ::System::Int16& IGDADEKCFMG, ::System::UInt32& LHPBAGCFALE, ::System::Int16& KMLNEMDHMLO)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Int16&, ::System::Int16&, ::System::UInt32&, ::System::Int16&))((::PBYTE)hIl2Cpp + JOBCJHFMPKL_HNEMACHEIMO_OFFSET))(this, NPEBDKCKMOI, EDLHIBBHHIK, IGDADEKCFMG, LHPBAGCFALE, KMLNEMDHMLO);
	}

	::System::UInt64 KFOAGCCFPOL(::JKMMMJAMCDC EDLHIBBHHIK, ::System::Int16 IGDADEKCFMG)
	{
		return ((::System::UInt64(*)(::PVOID, ::JKMMMJAMCDC, ::System::Int16))((::PBYTE)hIl2Cpp + JOBCJHFMPKL_KFOAGCCFPOL_OFFSET))(this, EDLHIBBHHIK, IGDADEKCFMG);
	}
};
