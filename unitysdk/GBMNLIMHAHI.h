#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GBMNLIMHAHI__CTOR_OFFSET UNITYSDK_OFFSET(0x151D4EB0)

inline static constexpr unsigned int GBMNLIMHAHI_TypeDefinitionIndex = 50431;

class GBMNLIMHAHI : public ::System::Object
{
public:
	// static const ::System::Int32 JLMGHPBOPKC = 0x50; // 0x0
	// static const ::System::Int32 PCCHPAENPDA = 0x5A; // 0x0
	// static const ::System::Int32 IHFJMIGKMIC = 0x5B; // 0x0
	// static const ::System::Int32 PLIPEHBLDDJ = 0x5F; // 0x0
	// static const ::System::Int32 EFGOOLBEDFH = 0x61; // 0x0
	// static const ::System::Int32 ACLFKHNGPFO = 0x64; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBMNLIMHAHI__CTOR_OFFSET))(this);
	}
};
