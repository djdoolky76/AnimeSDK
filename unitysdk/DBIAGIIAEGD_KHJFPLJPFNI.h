#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define DBIAGIIAEGD_KHJFPLJPFNI_LBHDEKBPGPB_OFFSET UNITYSDK_OFFSET(0x13AD7B30)
#define DBIAGIIAEGD_KHJFPLJPFNI__CTOR_OFFSET UNITYSDK_OFFSET(0x13AD7B20)

inline static constexpr unsigned int DBIAGIIAEGD_KHJFPLJPFNI_TypeDefinitionIndex = 43936;

class DBIAGIIAEGD_KHJFPLJPFNI : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_KHJFPLJPFNI__CTOR_OFFSET))(this);
	}

	::System::Void LBHDEKBPGPB(::CAJPOMFEFDH* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_KHJFPLJPFNI_LBHDEKBPGPB_OFFSET))(this, PHHDCIKMJBO);
	}
};
