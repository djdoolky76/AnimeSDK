#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class OKMLDFKFHJA;
namespace System { template <typename T> class Action_1; }

#define FMEDPONKFLA_EEEOINPLBNK_FHGKPNBMFFC_OFFSET UNITYSDK_OFFSET(0x16040410)
#define FMEDPONKFLA_EEEOINPLBNK__CTOR_OFFSET UNITYSDK_OFFSET(0x16040400)

inline static constexpr unsigned int FMEDPONKFLA_EEEOINPLBNK_TypeDefinitionIndex = 73989;

class FMEDPONKFLA_EEEOINPLBNK : public ::System::Object
{
public:
	::System::Action_1<::OKMLDFKFHJA*>* CHHPHKDPAFL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMEDPONKFLA_EEEOINPLBNK__CTOR_OFFSET))(this);
	}

	::System::Void FHGKPNBMFFC(::CAJPOMFEFDH* LHPEHKBGLPD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FMEDPONKFLA_EEEOINPLBNK_FHGKPNBMFFC_OFFSET))(this, LHPEHKBGLPD);
	}
};
