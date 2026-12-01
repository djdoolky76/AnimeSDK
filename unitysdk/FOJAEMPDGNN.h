#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JEMJGFNCFJC.h"

#define FOJAEMPDGNN__CTOR_OFFSET UNITYSDK_OFFSET(0x16051E10)

inline static constexpr unsigned int FOJAEMPDGNN_TypeDefinitionIndex = 74487;

class FOJAEMPDGNN : public ::JEMJGFNCFJC
{
public:
	::System::Single AHKKBKKPIHN; // 0x18
	::System::Boolean OJOCEOOABLJ; // 0x1C
	::System::Byte _padding0[0x3];
	::System::Int32 OAAHJDAMOEB; // 0x20
	::System::Single GCLGPANBPLF; // 0x24
	::System::Single KHOHPEDJBPM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOJAEMPDGNN__CTOR_OFFSET))(this);
	}
};
