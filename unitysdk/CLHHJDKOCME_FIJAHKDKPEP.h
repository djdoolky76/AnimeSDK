#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KNDGOCENFFB;

#define CLHHJDKOCME_FIJAHKDKPEP_LNCFIKNLJHL_OFFSET UNITYSDK_OFFSET(0x14598310)
#define CLHHJDKOCME_FIJAHKDKPEP__CTOR_OFFSET UNITYSDK_OFFSET(0x14598300)

inline static constexpr unsigned int CLHHJDKOCME_FIJAHKDKPEP_TypeDefinitionIndex = 12782;

class CLHHJDKOCME_FIJAHKDKPEP : public ::System::Object
{
public:
	::System::Int32 KFKJIFEFFID; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLHHJDKOCME_FIJAHKDKPEP__CTOR_OFFSET))(this);
	}

	::System::Boolean LNCFIKNLJHL(::KNDGOCENFFB* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::KNDGOCENFFB*))((::PBYTE)hIl2Cpp + CLHHJDKOCME_FIJAHKDKPEP_LNCFIKNLJHL_OFFSET))(this, CLNKAKKJGIA);
	}
};
