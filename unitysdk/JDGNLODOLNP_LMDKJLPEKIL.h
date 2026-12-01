#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define JDGNLODOLNP_LMDKJLPEKIL_COHIGLCBLPB_OFFSET UNITYSDK_OFFSET(0x14D8C3C0)
#define JDGNLODOLNP_LMDKJLPEKIL__CTOR_OFFSET UNITYSDK_OFFSET(0x14D8C3B0)

inline static constexpr unsigned int JDGNLODOLNP_LMDKJLPEKIL_TypeDefinitionIndex = 57190;

class JDGNLODOLNP_LMDKJLPEKIL : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGNLODOLNP_LMDKJLPEKIL__CTOR_OFFSET))(this);
	}

	::System::Void COHIGLCBLPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGNLODOLNP_LMDKJLPEKIL_COHIGLCBLPB_OFFSET))(this);
	}
};
