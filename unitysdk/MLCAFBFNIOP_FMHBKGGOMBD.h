#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MLCAFBFNIOP_KENMONKIFCH;

#define MLCAFBFNIOP_FMHBKGGOMBD_MCBJHGPMKKH_OFFSET UNITYSDK_OFFSET(0x214736A0)
#define MLCAFBFNIOP_FMHBKGGOMBD__CTOR_OFFSET UNITYSDK_OFFSET(0x21473690)

inline static constexpr unsigned int MLCAFBFNIOP_FMHBKGGOMBD_TypeDefinitionIndex = 100570;

class MLCAFBFNIOP_FMHBKGGOMBD : public ::System::Object
{
public:
	::MLCAFBFNIOP_KENMONKIFCH* JOKIHLJDNPP; // 0x10
	::System::Int32 FNAFPLLBPPB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLCAFBFNIOP_FMHBKGGOMBD__CTOR_OFFSET))(this);
	}

	::System::Void MCBJHGPMKKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLCAFBFNIOP_FMHBKGGOMBD_MCBJHGPMKKH_OFFSET))(this);
	}
};
