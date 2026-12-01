#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define AHHEEPLENOB_EGPJGHCPLMO_HMJMIKGNFDO_OFFSET UNITYSDK_OFFSET(0x15173310)
#define AHHEEPLENOB_EGPJGHCPLMO__CTOR_OFFSET UNITYSDK_OFFSET(0x15173300)

inline static constexpr unsigned int AHHEEPLENOB_EGPJGHCPLMO_TypeDefinitionIndex = 47113;

class AHHEEPLENOB_EGPJGHCPLMO : public ::System::Object
{
public:
	::System::Action* ODLOLNKMBLE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHHEEPLENOB_EGPJGHCPLMO__CTOR_OFFSET))(this);
	}

	::System::Void HMJMIKGNFDO(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AHHEEPLENOB_EGPJGHCPLMO_HMJMIKGNFDO_OFFSET))(this, OOFOCBNMLHG);
	}
};
