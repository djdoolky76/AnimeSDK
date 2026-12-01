#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define FMEDPONKFLA_ILEEEKKNNDO_NAMGHJCKMAJ_OFFSET UNITYSDK_OFFSET(0x184F4A60)
#define FMEDPONKFLA_ILEEEKKNNDO__CTOR_OFFSET UNITYSDK_OFFSET(0x184F4A50)

inline static constexpr unsigned int FMEDPONKFLA_ILEEEKKNNDO_TypeDefinitionIndex = 73985;

class FMEDPONKFLA_ILEEEKKNNDO : public ::System::Object
{
public:
	::System::Action* PKEMPOEHCNP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMEDPONKFLA_ILEEEKKNNDO__CTOR_OFFSET))(this);
	}

	::System::Void NAMGHJCKMAJ(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FMEDPONKFLA_ILEEEKKNNDO_NAMGHJCKMAJ_OFFSET))(this, CEJDBPLDPBK);
	}
};
