#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KAPLHHAGCEE__CTOR_OFFSET UNITYSDK_OFFSET(0x1F7D5B30)

inline static constexpr unsigned int KAPLHHAGCEE_TypeDefinitionIndex = 97987;

class KAPLHHAGCEE : public ::System::Object
{
public:
	::System::Int32 ECDDLAJOBPF; // 0x10
	::System::Int32 PNAOIHIBENM; // 0x14
	::System::Single GIGECKIOFPO; // 0x18
	::System::Int32 PNLEFMLJALC; // 0x1C
	::System::Int32 GFNIGGGBOFK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAPLHHAGCEE__CTOR_OFFSET))(this);
	}
};
