#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class DDFDGNPIEDM;
class EHIEOPFNEAA;

#define MKGMIEACLMN_KMMILEOCFPD_OFFSET UNITYSDK_OFFSET(0x982BA0)
#define MKGMIEACLMN_MADGMGGACMP_OFFSET UNITYSDK_OFFSET(0x982BB0)

inline static constexpr unsigned int MKGMIEACLMN_TypeDefinitionIndex = 97869;

struct alignas(8) MKGMIEACLMN
{
	::EHIEOPFNEAA* CLELNHFDMID; // 0x10
	::DDFDGNPIEDM* BBLGCJJDMCF; // 0x18

	::System::Boolean KMMILEOCFPD(::System::Int32 ENAHLIMPDBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MKGMIEACLMN_KMMILEOCFPD_OFFSET))(this, ENAHLIMPDBN);
	}

	::System::Void MADGMGGACMP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKGMIEACLMN_MADGMGGACMP_OFFSET))(this);
	}
};
