#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define CFDNPAGDIJK__CTOR_OFFSET UNITYSDK_OFFSET(0x1D6A3C50)

inline static constexpr unsigned int CFDNPAGDIJK_TypeDefinitionIndex = 70015;

class CFDNPAGDIJK : public ::System::Object
{
public:
	::System::Action* KGMDMNMBLMP; // 0x10
	::System::Int32 CPHJOACCOKO; // 0x18
	::System::Int32 ACDJLBJAJEE; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFDNPAGDIJK__CTOR_OFFSET))(this);
	}
};
