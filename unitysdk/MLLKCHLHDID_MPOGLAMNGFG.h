#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MLLKCHLHDID_MPOGLAMNGFG_KLNEBMDPDOB_OFFSET UNITYSDK_OFFSET(0x144E0150)
#define MLLKCHLHDID_MPOGLAMNGFG_MFCKPECKPMN_OFFSET UNITYSDK_OFFSET(0x144DFE40)
#define MLLKCHLHDID_MPOGLAMNGFG__CTOR_OFFSET UNITYSDK_OFFSET(0x144DFE30)

inline static constexpr unsigned int MLLKCHLHDID_MPOGLAMNGFG_TypeDefinitionIndex = 94970;

class MLLKCHLHDID_MPOGLAMNGFG : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* HCJBPBDEPJK; // 0x10
	::System::Action* PKEMPOEHCNP; // 0x18
	::System::UInt32 NPHIJOEIMBA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLLKCHLHDID_MPOGLAMNGFG__CTOR_OFFSET))(this);
	}

	::System::Void MFCKPECKPMN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLLKCHLHDID_MPOGLAMNGFG_MFCKPECKPMN_OFFSET))(this);
	}

	::System::Void KLNEBMDPDOB(::System::Int32 FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MLLKCHLHDID_MPOGLAMNGFG_KLNEBMDPDOB_OFFSET))(this, FNBDDGINFIM);
	}
};
