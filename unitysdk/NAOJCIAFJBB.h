#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class MJPHIMPPGOE;
class MLKBOLKEICN;

#define NAOJCIAFJBB_KMMILEOCFPD_OFFSET UNITYSDK_OFFSET(0xA12590)
#define NAOJCIAFJBB_MADGMGGACMP_OFFSET UNITYSDK_OFFSET(0xA125F0)

inline static constexpr unsigned int NAOJCIAFJBB_TypeDefinitionIndex = 29587;

struct alignas(8) NAOJCIAFJBB
{
	::MLKBOLKEICN* GKPLOLILHCO; // 0x10
	::System::Int32 JNFBDOIPHAB; // 0x18
	::System::Byte _padding0[0x4];
	::MJPHIMPPGOE* EIDDPLJIAHD; // 0x20

	::System::Boolean KMMILEOCFPD(::System::Int32 ENAHLIMPDBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAOJCIAFJBB_KMMILEOCFPD_OFFSET))(this, ENAHLIMPDBN);
	}

	::System::Void MADGMGGACMP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAOJCIAFJBB_MADGMGGACMP_OFFSET))(this);
	}
};
