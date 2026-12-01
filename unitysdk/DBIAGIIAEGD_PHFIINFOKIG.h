#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define DBIAGIIAEGD_PHFIINFOKIG_JGLCKLGOPKN_OFFSET UNITYSDK_OFFSET(0x10428FF0)
#define DBIAGIIAEGD_PHFIINFOKIG__CTOR_OFFSET UNITYSDK_OFFSET(0x10405AF0)

inline static constexpr unsigned int DBIAGIIAEGD_PHFIINFOKIG_TypeDefinitionIndex = 43916;

class DBIAGIIAEGD_PHFIINFOKIG : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_PHFIINFOKIG__CTOR_OFFSET))(this);
	}

	::System::Void JGLCKLGOPKN(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_PHFIINFOKIG_JGLCKLGOPKN_OFFSET))(this, OOFOCBNMLHG);
	}
};
