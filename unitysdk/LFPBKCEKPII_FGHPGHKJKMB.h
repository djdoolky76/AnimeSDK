#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define LFPBKCEKPII_FGHPGHKJKMB_FMOIDNOGOOG_OFFSET UNITYSDK_OFFSET(0x15D83CA0)
#define LFPBKCEKPII_FGHPGHKJKMB_PEBCIACEHPB_OFFSET UNITYSDK_OFFSET(0x15D83CB0)
#define LFPBKCEKPII_FGHPGHKJKMB__CTOR_OFFSET UNITYSDK_OFFSET(0x15D83C90)

inline static constexpr unsigned int LFPBKCEKPII_FGHPGHKJKMB_TypeDefinitionIndex = 66729;

class LFPBKCEKPII_FGHPGHKJKMB : public ::System::Object
{
public:
	::System::Action* ELELHEOJAEC; // 0x10
	::System::Action* PMLLGEAJAKC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFPBKCEKPII_FGHPGHKJKMB__CTOR_OFFSET))(this);
	}

	::System::Void FMOIDNOGOOG(::CAJPOMFEFDH* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LFPBKCEKPII_FGHPGHKJKMB_FMOIDNOGOOG_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void PEBCIACEHPB(::CAJPOMFEFDH* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LFPBKCEKPII_FGHPGHKJKMB_PEBCIACEHPB_OFFSET))(this, PHHDCIKMJBO);
	}
};
