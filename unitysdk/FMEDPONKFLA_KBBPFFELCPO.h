#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class OKMLDFKFHJA;
namespace System { template <typename T> class Action_1; }

#define FMEDPONKFLA_KBBPFFELCPO_FHGKPNBMFFC_OFFSET UNITYSDK_OFFSET(0x1574D750)
#define FMEDPONKFLA_KBBPFFELCPO__CTOR_OFFSET UNITYSDK_OFFSET(0x1574D740)

inline static constexpr unsigned int FMEDPONKFLA_KBBPFFELCPO_TypeDefinitionIndex = 73987;

class FMEDPONKFLA_KBBPFFELCPO : public ::System::Object
{
public:
	::System::Action_1<::OKMLDFKFHJA*>* CHHPHKDPAFL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMEDPONKFLA_KBBPFFELCPO__CTOR_OFFSET))(this);
	}

	::System::Void FHGKPNBMFFC(::CAJPOMFEFDH* LHPEHKBGLPD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FMEDPONKFLA_KBBPFFELCPO_FHGKPNBMFFC_OFFSET))(this, LHPEHKBGLPD);
	}
};
