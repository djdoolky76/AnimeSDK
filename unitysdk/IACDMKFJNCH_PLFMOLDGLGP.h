#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LGAKCFGJIAA;

#define IACDMKFJNCH_PLFMOLDGLGP_DFLFKMCEFNA_OFFSET UNITYSDK_OFFSET(0x18DDC360)
#define IACDMKFJNCH_PLFMOLDGLGP__CTOR_OFFSET UNITYSDK_OFFSET(0x18DDC350)

inline static constexpr unsigned int IACDMKFJNCH_PLFMOLDGLGP_TypeDefinitionIndex = 52962;

class IACDMKFJNCH_PLFMOLDGLGP : public ::System::Object
{
public:
	::System::UInt32 IPGPDACOMGB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_PLFMOLDGLGP__CTOR_OFFSET))(this);
	}

	::System::Boolean DFLFKMCEFNA(::LGAKCFGJIAA* NHKEOFJCJNA)
	{
		return ((::System::Boolean(*)(::PVOID, ::LGAKCFGJIAA*))((::PBYTE)hIl2Cpp + IACDMKFJNCH_PLFMOLDGLGP_DFLFKMCEFNA_OFFSET))(this, NHKEOFJCJNA);
	}
};
