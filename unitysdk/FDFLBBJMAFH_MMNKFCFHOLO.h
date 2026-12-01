#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/InputType.h"
#include "unitysdk/System/ValueType.h"

#define FDFLBBJMAFH_MMNKFCFHOLO_EQUALS_OFFSET UNITYSDK_OFFSET(0x813180)
#define FDFLBBJMAFH_MMNKFCFHOLO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8131E0)

inline static constexpr unsigned int FDFLBBJMAFH_MMNKFCFHOLO_TypeDefinitionIndex = 72003;

struct alignas(4) FDFLBBJMAFH_MMNKFCFHOLO
{
	::System::Boolean Equals(::MoleMole::Config::InputType PCFDCCAFEGO, ::MoleMole::Config::InputType MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::InputType, ::MoleMole::Config::InputType))((::PBYTE)hIl2Cpp + FDFLBBJMAFH_MMNKFCFHOLO_EQUALS_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Int32 GetHashCode(::MoleMole::Config::InputType PCFDCCAFEGO)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::Config::InputType))((::PBYTE)hIl2Cpp + FDFLBBJMAFH_MMNKFCFHOLO_GETHASHCODE_OFFSET))(this, PCFDCCAFEGO);
	}
};
