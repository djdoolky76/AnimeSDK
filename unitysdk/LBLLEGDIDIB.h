#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class OOCFGDCLJKE;

#define LBLLEGDIDIB_AOFGNJJEKCD_OFFSET UNITYSDK_OFFSET(0x7FEB00)
#define LBLLEGDIDIB_DAAOLNAPMBD_OFFSET UNITYSDK_OFFSET(0x7FEB20)
#define LBLLEGDIDIB_DFLNJMCOIJE_OFFSET UNITYSDK_OFFSET(0x7FEAD0)
#define LBLLEGDIDIB_HPIMANJLJFF_OFFSET UNITYSDK_OFFSET(0x7FEB10)
#define LBLLEGDIDIB_MJKEAJDIOJL_OFFSET UNITYSDK_OFFSET(0x7FEAE0)
#define LBLLEGDIDIB_PPOFPJJGMEI_OFFSET UNITYSDK_OFFSET(0x7FEAF0)

inline static constexpr unsigned int LBLLEGDIDIB_TypeDefinitionIndex = 65936;

struct alignas(4) LBLLEGDIDIB
{
	::System::Boolean DFLNJMCOIJE(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LBLLEGDIDIB_DFLNJMCOIJE_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Boolean MJKEAJDIOJL(::System::Int32 GGACODNIFPK, ::System::Int32 AFIGEKDGGDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LBLLEGDIDIB_MJKEAJDIOJL_OFFSET))(this, GGACODNIFPK, AFIGEKDGGDN);
	}

	::System::Void PPOFPJJGMEI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBLLEGDIDIB_PPOFPJJGMEI_OFFSET))(this);
	}

	::System::Void AOFGNJJEKCD(::System::Int32 AFIGEKDGGDN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LBLLEGDIDIB_AOFGNJJEKCD_OFFSET))(this, AFIGEKDGGDN);
	}

	::OOCFGDCLJKE* HPIMANJLJFF(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OOCFGDCLJKE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LBLLEGDIDIB_HPIMANJLJFF_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void DAAOLNAPMBD(::System::Int32 GGACODNIFPK, ::System::Int32 AFIGEKDGGDN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LBLLEGDIDIB_DAAOLNAPMBD_OFFSET))(this, GGACODNIFPK, AFIGEKDGGDN);
	}
};
