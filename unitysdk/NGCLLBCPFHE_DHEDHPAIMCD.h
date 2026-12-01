#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NGCLLBCPFHE_DHEDHPAIMCD_COMPARE_OFFSET UNITYSDK_OFFSET(0x12E235F0)
#define NGCLLBCPFHE_DHEDHPAIMCD__CTOR_OFFSET UNITYSDK_OFFSET(0x12E24180)

inline static constexpr unsigned int NGCLLBCPFHE_DHEDHPAIMCD_TypeDefinitionIndex = 40966;

class NGCLLBCPFHE_DHEDHPAIMCD : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGCLLBCPFHE_DHEDHPAIMCD__CTOR_OFFSET))(this);
	}

	::System::Int32 Compare(::System::Int32 KMNMBHBFMAD, ::System::Int32 EHFMEBFEKIL)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NGCLLBCPFHE_DHEDHPAIMCD_COMPARE_OFFSET))(this, KMNMBHBFMAD, EHFMEBFEKIL);
	}
};
