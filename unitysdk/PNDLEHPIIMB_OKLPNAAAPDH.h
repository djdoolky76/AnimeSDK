#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define PNDLEHPIIMB_OKLPNAAAPDH_NIGHAIIDHIB_OFFSET UNITYSDK_OFFSET(0x1F95DFD0)
#define PNDLEHPIIMB_OKLPNAAAPDH_POEILPPFMMF_OFFSET UNITYSDK_OFFSET(0x1F95DFC0)
#define PNDLEHPIIMB_OKLPNAAAPDH__CTOR_OFFSET UNITYSDK_OFFSET(0x1F95CDB0)

inline static constexpr unsigned int PNDLEHPIIMB_OKLPNAAAPDH_TypeDefinitionIndex = 93226;

class PNDLEHPIIMB_OKLPNAAAPDH : public ::System::Object
{
public:
	::System::Action* IKKHIAOKHMP; // 0x10
	::System::Action* GDNNCNNHOIB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNDLEHPIIMB_OKLPNAAAPDH__CTOR_OFFSET))(this);
	}

	::System::Void POEILPPFMMF(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PNDLEHPIIMB_OKLPNAAAPDH_POEILPPFMMF_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void NIGHAIIDHIB(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PNDLEHPIIMB_OKLPNAAAPDH_NIGHAIIDHIB_OFFSET))(this, OOFOCBNMLHG);
	}
};
