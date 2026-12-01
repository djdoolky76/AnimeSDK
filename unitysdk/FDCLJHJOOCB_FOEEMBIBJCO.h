#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EJEHPOBNFMP;

#define FDCLJHJOOCB_FOEEMBIBJCO_JLPNOCJLHHL_OFFSET UNITYSDK_OFFSET(0x16CA0D20)
#define FDCLJHJOOCB_FOEEMBIBJCO__CTOR_OFFSET UNITYSDK_OFFSET(0x16CA0D10)

inline static constexpr unsigned int FDCLJHJOOCB_FOEEMBIBJCO_TypeDefinitionIndex = 88620;

class FDCLJHJOOCB_FOEEMBIBJCO : public ::System::Object
{
public:
	::System::Int32 NLKLMGCIKFF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDCLJHJOOCB_FOEEMBIBJCO__CTOR_OFFSET))(this);
	}

	::System::Boolean JLPNOCJLHHL(::EJEHPOBNFMP* FAKOBNJCFFK)
	{
		return ((::System::Boolean(*)(::PVOID, ::EJEHPOBNFMP*))((::PBYTE)hIl2Cpp + FDCLJHJOOCB_FOEEMBIBJCO_JLPNOCJLHHL_OFFSET))(this, FAKOBNJCFFK);
	}
};
