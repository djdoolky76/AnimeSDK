#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ENJNMNLPBLI;

#define JKCNHCONNBN__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3D5680)

inline static constexpr unsigned int JKCNHCONNBN_TypeDefinitionIndex = 90614;

class JKCNHCONNBN : public ::System::Object
{
public:
	::ENJNMNLPBLI* EFCDDKCPMCF; // 0x10
	::System::Boolean KCGFGEJBIIG; // 0x18
	::System::Boolean ICPJOMBBANB; // 0x19

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKCNHCONNBN__CTOR_OFFSET))(this);
	}
};
