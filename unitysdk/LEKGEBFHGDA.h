#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CKGEPGDHBDP;

#define LEKGEBFHGDA_FEBGGOONMDL_OFFSET UNITYSDK_OFFSET(0x13F30BE0)
#define LEKGEBFHGDA__CTOR_OFFSET UNITYSDK_OFFSET(0x13F30BD0)

inline static constexpr unsigned int LEKGEBFHGDA_TypeDefinitionIndex = 87559;

class LEKGEBFHGDA : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEKGEBFHGDA__CTOR_OFFSET))(this);
	}

	::System::Void FEBGGOONMDL(::CKGEPGDHBDP* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CKGEPGDHBDP*))((::PBYTE)hIl2Cpp + LEKGEBFHGDA_FEBGGOONMDL_OFFSET))(this, PHHDCIKMJBO);
	}
};
