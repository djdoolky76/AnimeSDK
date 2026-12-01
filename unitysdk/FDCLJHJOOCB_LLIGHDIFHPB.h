#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EJEHPOBNFMP;
namespace System { template <typename T> class Predicate_1; }

#define FDCLJHJOOCB_LLIGHDIFHPB_IPNFOKFCEGI_OFFSET UNITYSDK_OFFSET(0x19A784E0)
#define FDCLJHJOOCB_LLIGHDIFHPB__CTOR_OFFSET UNITYSDK_OFFSET(0x19A784D0)

inline static constexpr unsigned int FDCLJHJOOCB_LLIGHDIFHPB_TypeDefinitionIndex = 88625;

class FDCLJHJOOCB_LLIGHDIFHPB : public ::System::Object
{
public:
	::System::Predicate_1<::EJEHPOBNFMP*>* IPOHIBIHKFM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDCLJHJOOCB_LLIGHDIFHPB__CTOR_OFFSET))(this);
	}

	::System::Boolean IPNFOKFCEGI(::EJEHPOBNFMP* FAKOBNJCFFK)
	{
		return ((::System::Boolean(*)(::PVOID, ::EJEHPOBNFMP*))((::PBYTE)hIl2Cpp + FDCLJHJOOCB_LLIGHDIFHPB_IPNFOKFCEGI_OFFSET))(this, FAKOBNJCFFK);
	}
};
