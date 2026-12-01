#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BJNNPKCBHJA_KBNMCKAGINA_ODMLJCBLAMC_OFFSET UNITYSDK_OFFSET(0x13774460)
#define BJNNPKCBHJA_KBNMCKAGINA__CTOR_OFFSET UNITYSDK_OFFSET(0x13774450)

inline static constexpr unsigned int BJNNPKCBHJA_KBNMCKAGINA_TypeDefinitionIndex = 51726;

class BJNNPKCBHJA_KBNMCKAGINA : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNNPKCBHJA_KBNMCKAGINA__CTOR_OFFSET))(this);
	}

	::System::Void ODMLJCBLAMC(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BJNNPKCBHJA_KBNMCKAGINA_ODMLJCBLAMC_OFFSET))(this, CEJDBPLDPBK);
	}
};
