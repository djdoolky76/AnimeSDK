#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MNDJEMNBOMA__CTOR_OFFSET UNITYSDK_OFFSET(0x16BBC830)

inline static constexpr unsigned int MNDJEMNBOMA_TypeDefinitionIndex = 77264;

class MNDJEMNBOMA : public ::System::Object
{
public:
	::System::Single FKJAFDECPOB; // 0x10
	::System::Boolean AJBGAPBCNBN; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNDJEMNBOMA__CTOR_OFFSET))(this);
	}
};
