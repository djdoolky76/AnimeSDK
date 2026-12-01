#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BIPOCAIDNOJ_LOIGCCOLFJH_FAHEBPDCCKI_OFFSET UNITYSDK_OFFSET(0x16A836B0)
#define BIPOCAIDNOJ_LOIGCCOLFJH__CTOR_OFFSET UNITYSDK_OFFSET(0x16A836A0)

inline static constexpr unsigned int BIPOCAIDNOJ_LOIGCCOLFJH_TypeDefinitionIndex = 51132;

class BIPOCAIDNOJ_LOIGCCOLFJH : public ::System::Object
{
public:
	::System::Action* NKNMOOEOGIA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_LOIGCCOLFJH__CTOR_OFFSET))(this);
	}

	::System::Void FAHEBPDCCKI(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_LOIGCCOLFJH_FAHEBPDCCKI_OFFSET))(this, KGJJFADDCOI);
	}
};
