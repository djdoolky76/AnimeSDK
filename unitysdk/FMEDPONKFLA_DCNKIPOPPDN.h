#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define FMEDPONKFLA_DCNKIPOPPDN_BILLFCALJGO_OFFSET UNITYSDK_OFFSET(0x134ABF90)
#define FMEDPONKFLA_DCNKIPOPPDN__CTOR_OFFSET UNITYSDK_OFFSET(0x134ABF80)

inline static constexpr unsigned int FMEDPONKFLA_DCNKIPOPPDN_TypeDefinitionIndex = 73990;

class FMEDPONKFLA_DCNKIPOPPDN : public ::System::Object
{
public:
	::System::Action* PKEMPOEHCNP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMEDPONKFLA_DCNKIPOPPDN__CTOR_OFFSET))(this);
	}

	::System::Void BILLFCALJGO(::CAJPOMFEFDH* LHPEHKBGLPD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FMEDPONKFLA_DCNKIPOPPDN_BILLFCALJGO_OFFSET))(this, LHPEHKBGLPD);
	}
};
