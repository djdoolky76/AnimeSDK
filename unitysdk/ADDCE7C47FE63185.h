#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B7DE0EF37D2379CD;
class BD4FAAB5FDC7C8D3;

#define ADDCE7C47FE63185_B5E3A13A52F6E2C7_OFFSET UNITYSDK_OFFSET(0x13CC3840)
#define ADDCE7C47FE63185__CTOR_OFFSET UNITYSDK_OFFSET(0x13CC3850)

inline static constexpr unsigned int ADDCE7C47FE63185_TypeDefinitionIndex = 60792;

class ADDCE7C47FE63185 : public ::System::Object
{
public:
	::System::Object* ED143F251E04CD10; // 0x10
	::B7DE0EF37D2379CD* FE1CE2710D961849; // 0x18
	::BD4FAAB5FDC7C8D3* A93F548134D3DD08; // 0x20
	::System::Int32 E06B0F93D052D144; // 0x28
	::System::Boolean A7C0830CD7EADD2E; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADDCE7C47FE63185__CTOR_OFFSET))(this);
	}

	::System::Boolean B5E3A13A52F6E2C7()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ADDCE7C47FE63185_B5E3A13A52F6E2C7_OFFSET))(this);
	}
};
