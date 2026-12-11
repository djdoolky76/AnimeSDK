#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define F691CDA84ABF8183_A5F1AB717EA3AF57_OFFSET UNITYSDK_OFFSET(0xB5A11B0)
#define F691CDA84ABF8183__CTOR_OFFSET UNITYSDK_OFFSET(0xB5A11D0)

inline static constexpr unsigned int F691CDA84ABF8183_TypeDefinitionIndex = 8030;

struct alignas(4) F691CDA84ABF8183
{
	::System::UInt32 F91819856C862CCF; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 A44B896FEB8EAF37; // 0x18

	::System::Void _ctor(::System::UInt32 F91819856C862CCF, ::System::UInt64 A44B896FEB8EAF37)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + F691CDA84ABF8183__CTOR_OFFSET))(this, F91819856C862CCF, A44B896FEB8EAF37);
	}

	/*
	::System::Boolean A5F1AB717EA3AF57(::F691CDA84ABF8183 EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::F691CDA84ABF8183))((::PBYTE)hIl2Cpp + F691CDA84ABF8183_A5F1AB717EA3AF57_OFFSET))(this, EA7DFFDE8620248D);
	}
	*/
};
