#pragma once
#include "unitysdk/unitysdk.h"

#define DNNHMOKABGO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19A25B20)
#define DNNHMOKABGO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19A25C70)
#define DNNHMOKABGO__CTOR_OFFSET UNITYSDK_OFFSET(0x19A25C60)

inline static constexpr unsigned int DNNHMOKABGO_TypeDefinitionIndex = 81517;

class DNNHMOKABGO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNNHMOKABGO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNNHMOKABGO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNNHMOKABGO_BNAEBGCGAEL_OFFSET))(this);
	}
};
