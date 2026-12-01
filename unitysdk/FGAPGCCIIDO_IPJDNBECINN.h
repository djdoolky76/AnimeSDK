#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }

#define FGAPGCCIIDO_IPJDNBECINN_MIDHCEKODLF_OFFSET UNITYSDK_OFFSET(0x1671F120)
#define FGAPGCCIIDO_IPJDNBECINN__CTOR_OFFSET UNITYSDK_OFFSET(0x1671F110)

inline static constexpr unsigned int FGAPGCCIIDO_IPJDNBECINN_TypeDefinitionIndex = 88866;

class FGAPGCCIIDO_IPJDNBECINN : public ::System::Object
{
public:
	::MoleMole::EntityHandle HCIPOBMLCPF; // 0x10
	::System::Action_2<::MoleMole::EntityHandle, ::System::Boolean>* CKEFPFNGHFF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_IPJDNBECINN__CTOR_OFFSET))(this);
	}

	::System::Void MIDHCEKODLF(::System::UInt32 PNPNMKKKCJJ, ::System::Boolean CDEKIBEJFFL)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + FGAPGCCIIDO_IPJDNBECINN_MIDHCEKODLF_OFFSET))(this, PNPNMKKKCJJ, CDEKIBEJFFL);
	}
};
