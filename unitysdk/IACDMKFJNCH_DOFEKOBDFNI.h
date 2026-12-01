#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/KGOCNNKKCHE.h"

#define IACDMKFJNCH_DOFEKOBDFNI_IJMICNBODOA_OFFSET UNITYSDK_OFFSET(0x1C718B50)
#define IACDMKFJNCH_DOFEKOBDFNI__CTOR_OFFSET UNITYSDK_OFFSET(0x1C718B40)

inline static constexpr unsigned int IACDMKFJNCH_DOFEKOBDFNI_TypeDefinitionIndex = 53016;

class IACDMKFJNCH_DOFEKOBDFNI : public ::System::Object
{
public:
	::System::Int32 MFONEDALDLB; // 0x10
	::System::Int32 MBDLLBGKJDG; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_DOFEKOBDFNI__CTOR_OFFSET))(this);
	}

	::System::Boolean IJMICNBODOA(::KGOCNNKKCHE FHIGEFKLJHM)
	{
		return ((::System::Boolean(*)(::PVOID, ::KGOCNNKKCHE))((::PBYTE)hIl2Cpp + IACDMKFJNCH_DOFEKOBDFNI_IJMICNBODOA_OFFSET))(this, FHIGEFKLJHM);
	}
};
