#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define IHGNCLELMGH_OJLPKMKMJLC_OFFSET UNITYSDK_OFFSET(0x891AA0)
#define IHGNCLELMGH__CTOR_OFFSET UNITYSDK_OFFSET(0x418BB0)

inline static constexpr unsigned int IHGNCLELMGH_TypeDefinitionIndex = 65518;

struct alignas(4) IHGNCLELMGH
{
	::System::Single NJJAKHJHPEK; // 0x10
	::System::Boolean EABDDFMEBNI; // 0x14

	::System::Void _ctor(::System::Single IHALGDBPEOC, ::System::Boolean DOIKMDEEBHL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + IHGNCLELMGH__CTOR_OFFSET))(this, IHALGDBPEOC, DOIKMDEEBHL);
	}

	::System::Void OJLPKMKMJLC(::System::Single FMFNCMCILOL, ::System::Single HPILIAKKAAI, ::System::Single GDKLHAKNCNO, ::System::Single& MCNOCFNAIAH, ::System::Single& ELMLMMJAOOL, ::System::Single& INEFLHAIBOH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + IHGNCLELMGH_OJLPKMKMJLC_OFFSET))(this, FMFNCMCILOL, HPILIAKKAAI, GDKLHAKNCNO, MCNOCFNAIAH, ELMLMMJAOOL, INEFLHAIBOH);
	}
};
