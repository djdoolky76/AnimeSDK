#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFMAIJLAAMH.h"

#define KJOADABJJMI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17F3E050)
#define KJOADABJJMI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17F3DF70)
#define KJOADABJJMI__CTOR_OFFSET UNITYSDK_OFFSET(0x17F3DFD0)

inline static constexpr unsigned int KJOADABJJMI_TypeDefinitionIndex = 82557;

class KJOADABJJMI : public ::AFMAIJLAAMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJOADABJJMI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJOADABJJMI_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJOADABJJMI_HLFIANNEPJE_OFFSET))(this);
	}
};
