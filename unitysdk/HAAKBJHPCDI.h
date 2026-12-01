#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OIECHNDLBFJ.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"

class DJJIAJMLKDJ;

#define HAAKBJHPCDI_BEAAAOAAOBL_OFFSET UNITYSDK_OFFSET(0x13BB2BB0)
#define HAAKBJHPCDI_DNGAJNGKNGI_OFFSET UNITYSDK_OFFSET(0x13BB2B60)
#define HAAKBJHPCDI_JCDNCDPKHCO_OFFSET UNITYSDK_OFFSET(0x13BB2C00)
#define HAAKBJHPCDI_LBJBGHGACDO_OFFSET UNITYSDK_OFFSET(0x13BB2B10)
#define HAAKBJHPCDI__CTOR_1_OFFSET UNITYSDK_OFFSET(0x77F5F0)
#define HAAKBJHPCDI__CTOR_OFFSET UNITYSDK_OFFSET(0x77F5E0)

inline static constexpr unsigned int HAAKBJHPCDI_TypeDefinitionIndex = 65183;

struct alignas(8) HAAKBJHPCDI
{
	::System::Boolean LMIJMODGMAJ; // 0x10
	::System::Byte _padding0[0x3];
	::System::Int32 OFHMEILADFN; // 0x14
	::OIECHNDLBFJ APLMLAELNJN; // 0x18
	::System::ValueTuple_2<::System::Int32, ::System::Int32> ACFHBKIEOKN; // 0x1C

	::System::Void _ctor(::System::Int32 CBLFFEJINHB, ::OIECHNDLBFJ LOIJLILBNGG, ::System::ValueTuple_2<::System::Int32, ::System::Int32> MHKGGIFHOEC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::OIECHNDLBFJ, ::System::ValueTuple_2<::System::Int32, ::System::Int32>))((::PBYTE)hIl2Cpp + HAAKBJHPCDI__CTOR_OFFSET))(this, CBLFFEJINHB, LOIJLILBNGG, MHKGGIFHOEC);
	}

	::System::Void _ctor_1(::System::Int32 CBLFFEJINHB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HAAKBJHPCDI__CTOR_1_OFFSET))(this, CBLFFEJINHB);
	}

	static ::System::Boolean LBJBGHGACDO(::System::Int32& CBLFFEJINHB)
	{
		return ((::System::Boolean(*)(::System::Int32&))((::PBYTE)hIl2Cpp + HAAKBJHPCDI_LBJBGHGACDO_OFFSET))(CBLFFEJINHB);
	}

	static ::System::Boolean DNGAJNGKNGI(::System::Int32& CBLFFEJINHB)
	{
		return ((::System::Boolean(*)(::System::Int32&))((::PBYTE)hIl2Cpp + HAAKBJHPCDI_DNGAJNGKNGI_OFFSET))(CBLFFEJINHB);
	}

	static ::System::Boolean BEAAAOAAOBL(::System::Int32& CBLFFEJINHB)
	{
		return ((::System::Boolean(*)(::System::Int32&))((::PBYTE)hIl2Cpp + HAAKBJHPCDI_BEAAAOAAOBL_OFFSET))(CBLFFEJINHB);
	}

	/*
	static ::HAAKBJHPCDI JCDNCDPKHCO(::DJJIAJMLKDJ*& KGJJFADDCOI)
	{
		return ((::HAAKBJHPCDI(*)(::DJJIAJMLKDJ*&))((::PBYTE)hIl2Cpp + HAAKBJHPCDI_JCDNCDPKHCO_OFFSET))(KGJJFADDCOI);
	}
	*/
};
