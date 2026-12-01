#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define NFCDBMEMNKN_HEBAOPHMABF_NCLOFBFIBIM_OFFSET UNITYSDK_OFFSET(0x1354E130)
#define NFCDBMEMNKN_HEBAOPHMABF__CTOR_OFFSET UNITYSDK_OFFSET(0x1354E120)

inline static constexpr unsigned int NFCDBMEMNKN_HEBAOPHMABF_TypeDefinitionIndex = 94389;

class NFCDBMEMNKN_HEBAOPHMABF : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFCDBMEMNKN_HEBAOPHMABF__CTOR_OFFSET))(this);
	}

	::System::Void NCLOFBFIBIM(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + NFCDBMEMNKN_HEBAOPHMABF_NCLOFBFIBIM_OFFSET))(this, KGJJFADDCOI);
	}
};
