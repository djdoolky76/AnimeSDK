#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define LFPBKCEKPII_HIHACFAPEDE_EFHBHDNBCNP_OFFSET UNITYSDK_OFFSET(0x131B5780)
#define LFPBKCEKPII_HIHACFAPEDE_PIMMBDDMCKE_OFFSET UNITYSDK_OFFSET(0x131B5800)
#define LFPBKCEKPII_HIHACFAPEDE__CTOR_OFFSET UNITYSDK_OFFSET(0x131B5770)

inline static constexpr unsigned int LFPBKCEKPII_HIHACFAPEDE_TypeDefinitionIndex = 66716;

class LFPBKCEKPII_HIHACFAPEDE : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* HCJBPBDEPJK; // 0x10
	::System::Action* PMLLGEAJAKC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFPBKCEKPII_HIHACFAPEDE__CTOR_OFFSET))(this);
	}

	::System::Void EFHBHDNBCNP(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LFPBKCEKPII_HIHACFAPEDE_EFHBHDNBCNP_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void PIMMBDDMCKE(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LFPBKCEKPII_HIHACFAPEDE_PIMMBDDMCKE_OFFSET))(this, BCEPDKEODDN);
	}
};
