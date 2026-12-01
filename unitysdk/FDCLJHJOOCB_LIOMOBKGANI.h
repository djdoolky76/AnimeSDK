#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EJEHPOBNFMP;
class ENOOOEINLBC;
namespace System { template <typename T> class Predicate_1; }

#define FDCLJHJOOCB_LIOMOBKGANI_AEICJACAAFB_OFFSET UNITYSDK_OFFSET(0x1BB07B70)
#define FDCLJHJOOCB_LIOMOBKGANI__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB07B60)

inline static constexpr unsigned int FDCLJHJOOCB_LIOMOBKGANI_TypeDefinitionIndex = 88618;

class FDCLJHJOOCB_LIOMOBKGANI : public ::System::Object
{
public:
	::System::Predicate_1<::ENOOOEINLBC*>* IPOHIBIHKFM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDCLJHJOOCB_LIOMOBKGANI__CTOR_OFFSET))(this);
	}

	::System::Boolean AEICJACAAFB(::EJEHPOBNFMP* FAKOBNJCFFK)
	{
		return ((::System::Boolean(*)(::PVOID, ::EJEHPOBNFMP*))((::PBYTE)hIl2Cpp + FDCLJHJOOCB_LIOMOBKGANI_AEICJACAAFB_OFFSET))(this, FAKOBNJCFFK);
	}
};
