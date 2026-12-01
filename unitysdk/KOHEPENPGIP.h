#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define KOHEPENPGIP_AGEMIBOGGPB_OFFSET UNITYSDK_OFFSET(0x38C830)
#define KOHEPENPGIP_EOIHLJBADIB_OFFSET UNITYSDK_OFFSET(0x3F62D0)
#define KOHEPENPGIP_OOHKAANILLA_OFFSET UNITYSDK_OFFSET(0x4E4DE0)
#define KOHEPENPGIP_PEEOEICNMFE_OFFSET UNITYSDK_OFFSET(0x38C9A0)

inline static constexpr unsigned int KOHEPENPGIP_TypeDefinitionIndex = 83902;

struct alignas(4) KOHEPENPGIP
{
	::System::Int32 _INCCAOJLFHL_k__BackingField; // 0x10
	::System::Int32 _JGAOKMDIINF_k__BackingField; // 0x14

	::System::Void AGEMIBOGGPB(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KOHEPENPGIP_AGEMIBOGGPB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OOHKAANILLA(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KOHEPENPGIP_OOHKAANILLA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 PEEOEICNMFE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHEPENPGIP_PEEOEICNMFE_OFFSET))(this);
	}

	::System::Int32 EOIHLJBADIB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHEPENPGIP_EOIHLJBADIB_OFFSET))(this);
	}
};
