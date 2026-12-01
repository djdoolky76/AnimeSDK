#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LGAKCFGJIAA;

#define IACDMKFJNCH_AAOBDFKAPIB_APOLKACMKMC_OFFSET UNITYSDK_OFFSET(0x18B292D0)
#define IACDMKFJNCH_AAOBDFKAPIB__CTOR_OFFSET UNITYSDK_OFFSET(0x18B292C0)

inline static constexpr unsigned int IACDMKFJNCH_AAOBDFKAPIB_TypeDefinitionIndex = 52987;

class IACDMKFJNCH_AAOBDFKAPIB : public ::System::Object
{
public:
	::System::UInt32 DGOCABJLMNJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_AAOBDFKAPIB__CTOR_OFFSET))(this);
	}

	::System::Boolean APOLKACMKMC(::LGAKCFGJIAA* NHKEOFJCJNA)
	{
		return ((::System::Boolean(*)(::PVOID, ::LGAKCFGJIAA*))((::PBYTE)hIl2Cpp + IACDMKFJNCH_AAOBDFKAPIB_APOLKACMKMC_OFFSET))(this, NHKEOFJCJNA);
	}
};
