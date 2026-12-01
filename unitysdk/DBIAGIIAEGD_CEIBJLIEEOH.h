#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define DBIAGIIAEGD_CEIBJLIEEOH_LBHDEKBPGPB_OFFSET UNITYSDK_OFFSET(0x1AE5AA00)
#define DBIAGIIAEGD_CEIBJLIEEOH__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE5A9F0)

inline static constexpr unsigned int DBIAGIIAEGD_CEIBJLIEEOH_TypeDefinitionIndex = 43931;

class DBIAGIIAEGD_CEIBJLIEEOH : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_CEIBJLIEEOH__CTOR_OFFSET))(this);
	}

	::System::Void LBHDEKBPGPB(::CAJPOMFEFDH* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_CEIBJLIEEOH_LBHDEKBPGPB_OFFSET))(this, PHHDCIKMJBO);
	}
};
