#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define LFPBKCEKPII_FMEJJMOEMAC_KCJGFMONHFK_OFFSET UNITYSDK_OFFSET(0x16813750)
#define LFPBKCEKPII_FMEJJMOEMAC__CTOR_OFFSET UNITYSDK_OFFSET(0x16813740)

inline static constexpr unsigned int LFPBKCEKPII_FMEJJMOEMAC_TypeDefinitionIndex = 66721;

class LFPBKCEKPII_FMEJJMOEMAC : public ::System::Object
{
public:
	::System::Action* PMLLGEAJAKC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFPBKCEKPII_FMEJJMOEMAC__CTOR_OFFSET))(this);
	}

	::System::Void KCJGFMONHFK(::CAJPOMFEFDH* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LFPBKCEKPII_FMEJJMOEMAC_KCJGFMONHFK_OFFSET))(this, PHHDCIKMJBO);
	}
};
