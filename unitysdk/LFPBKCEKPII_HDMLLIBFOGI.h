#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define LFPBKCEKPII_HDMLLIBFOGI_JNFCFFGANJA_OFFSET UNITYSDK_OFFSET(0x183C7070)
#define LFPBKCEKPII_HDMLLIBFOGI__CTOR_OFFSET UNITYSDK_OFFSET(0x183C7060)

inline static constexpr unsigned int LFPBKCEKPII_HDMLLIBFOGI_TypeDefinitionIndex = 66710;

class LFPBKCEKPII_HDMLLIBFOGI : public ::System::Object
{
public:
	::System::Action* PMLLGEAJAKC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFPBKCEKPII_HDMLLIBFOGI__CTOR_OFFSET))(this);
	}

	::System::Void JNFCFFGANJA(::CAJPOMFEFDH* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LFPBKCEKPII_HDMLLIBFOGI_JNFCFFGANJA_OFFSET))(this, PHHDCIKMJBO);
	}
};
