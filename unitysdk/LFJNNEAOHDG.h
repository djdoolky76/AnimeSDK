#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define LFJNNEAOHDG_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x8D5720)

inline static constexpr unsigned int LFJNNEAOHDG_TypeDefinitionIndex = 29842;

struct alignas(4) LFJNNEAOHDG
{
	::System::Int32 COPNAICGGID; // 0x10
	::System::Single OEPOLGMDFJO; // 0x14
	::System::Boolean GDDKKJOFBAP; // 0x18
	::System::Byte _padding0[0x3];
	::System::Int32 CKJCLPDINIE; // 0x1C

	::System::Void OCBKAGJIFII(::System::Int32 JOJGGHFALOP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LFJNNEAOHDG_OCBKAGJIFII_OFFSET))(this, JOJGGHFALOP);
	}
};
