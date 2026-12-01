#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BJMDEDGGAHL_BGEJBFFCLAO_OFFSET UNITYSDK_OFFSET(0x184604D0)
#define BJMDEDGGAHL_CHPMGMKEAJO_OFFSET UNITYSDK_OFFSET(0x184604A0)
#define BJMDEDGGAHL_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0x184604E0)
#define BJMDEDGGAHL_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x184604B0)
#define BJMDEDGGAHL_MEHDBGMLKEC_OFFSET UNITYSDK_OFFSET(0x18460490)
#define BJMDEDGGAHL__CTOR_OFFSET UNITYSDK_OFFSET(0x184604C0)

inline static constexpr unsigned int BJMDEDGGAHL_TypeDefinitionIndex = 78768;

class BJMDEDGGAHL : public ::System::Object
{
public:
	::System::Boolean _ICBILFODNOL_k__BackingField; // 0x10
	::System::Byte _padding0[0x3];
	::System::UInt32 _NDEFNAJKHIK_k__BackingField; // 0x14
	::System::UInt32 _ONJJNBPKKML_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJMDEDGGAHL__CTOR_OFFSET))(this);
	}

	::System::UInt32 MEHDBGMLKEC()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJMDEDGGAHL_MEHDBGMLKEC_OFFSET))(this);
	}

	::System::UInt32 CHPMGMKEAJO()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJMDEDGGAHL_CHPMGMKEAJO_OFFSET))(this);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BJMDEDGGAHL_JGJAKAFHLCD_OFFSET))(this);
	}

	::System::Void BGEJBFFCLAO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BJMDEDGGAHL_BGEJBFFCLAO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HGIACFPEPKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJMDEDGGAHL_HGIACFPEPKO_OFFSET))(this);
	}
};
