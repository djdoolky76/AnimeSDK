#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SPRECOVERDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x18E8AA70)

inline static constexpr unsigned int SpRecoverData_TypeDefinitionIndex = 88813;

class SpRecoverData : public ::System::Object
{
public:
	::System::Single RatioValue; // 0x10
	::System::Single DeltaValue; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPRECOVERDATA__CTOR_OFFSET))(this);
	}
};
