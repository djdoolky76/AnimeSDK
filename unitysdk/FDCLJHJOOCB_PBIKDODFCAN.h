#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EJEHPOBNFMP;

#define FDCLJHJOOCB_PBIKDODFCAN_CIAIDMKDIFH_OFFSET UNITYSDK_OFFSET(0x184CBCC0)
#define FDCLJHJOOCB_PBIKDODFCAN__CTOR_OFFSET UNITYSDK_OFFSET(0x184CBCB0)

inline static constexpr unsigned int FDCLJHJOOCB_PBIKDODFCAN_TypeDefinitionIndex = 88619;

class FDCLJHJOOCB_PBIKDODFCAN : public ::System::Object
{
public:
	::System::Int32 NLKLMGCIKFF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDCLJHJOOCB_PBIKDODFCAN__CTOR_OFFSET))(this);
	}

	::System::Boolean CIAIDMKDIFH(::EJEHPOBNFMP* FMFNCMCILOL)
	{
		return ((::System::Boolean(*)(::PVOID, ::EJEHPOBNFMP*))((::PBYTE)hIl2Cpp + FDCLJHJOOCB_PBIKDODFCAN_CIAIDMKDIFH_OFFSET))(this, FMFNCMCILOL);
	}
};
