#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Events { class UnityAction; }

#define MDKBLNPFBHC_GEBKNPHKBDP_OKBGNFNJNAA_OFFSET UNITYSDK_OFFSET(0x16304240)
#define MDKBLNPFBHC_GEBKNPHKBDP__CTOR_OFFSET UNITYSDK_OFFSET(0x16304230)

inline static constexpr unsigned int MDKBLNPFBHC_GEBKNPHKBDP_TypeDefinitionIndex = 85879;

class MDKBLNPFBHC_GEBKNPHKBDP : public ::System::Object
{
public:
	::UnityEngine::Events::UnityAction* HEFMPCPGECC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDKBLNPFBHC_GEBKNPHKBDP__CTOR_OFFSET))(this);
	}

	::System::Void OKBGNFNJNAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDKBLNPFBHC_GEBKNPHKBDP_OKBGNFNJNAA_OFFSET))(this);
	}
};
