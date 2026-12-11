#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CardAppearance.h"

#define B4CC14D69F2CE753_A0725F718D47907C_OFFSET UNITYSDK_OFFSET(0xBAF0140)
#define B4CC14D69F2CE753_A5F1AB717EA3AF57_OFFSET UNITYSDK_OFFSET(0xBAEFEF0)

inline static constexpr unsigned int B4CC14D69F2CE753_TypeDefinitionIndex = 9888;

struct alignas(4) B4CC14D69F2CE753
{
	::System::Boolean A5F1AB717EA3AF57(::CardAppearance EFF1A49B2A0B062F, ::CardAppearance B2FA2A8D8BA6CCE4)
	{
		return ((::System::Boolean(*)(::PVOID, ::CardAppearance, ::CardAppearance))((::PBYTE)hIl2Cpp + B4CC14D69F2CE753_A5F1AB717EA3AF57_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
	}

	::System::Int32 A0725F718D47907C(::CardAppearance E6305A864FEE47A4)
	{
		return ((::System::Int32(*)(::PVOID, ::CardAppearance))((::PBYTE)hIl2Cpp + B4CC14D69F2CE753_A0725F718D47907C_OFFSET))(this, E6305A864FEE47A4);
	}
};
