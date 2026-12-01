#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define DBIAGIIAEGD_DJDFJLEJJPD_DGNCHMFJMBO_OFFSET UNITYSDK_OFFSET(0x10428E50)
#define DBIAGIIAEGD_DJDFJLEJJPD__CTOR_OFFSET UNITYSDK_OFFSET(0x10427C30)

inline static constexpr unsigned int DBIAGIIAEGD_DJDFJLEJJPD_TypeDefinitionIndex = 43919;

class DBIAGIIAEGD_DJDFJLEJJPD : public ::System::Object
{
public:
	::System::Action* DNMBKHGJDIG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_DJDFJLEJJPD__CTOR_OFFSET))(this);
	}

	::System::Void DGNCHMFJMBO(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_DJDFJLEJJPD_DGNCHMFJMBO_OFFSET))(this, OOFOCBNMLHG);
	}
};
