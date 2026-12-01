#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ELMODFPNLEE.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }

#define IEMNPNFIPKF_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x88E400)

inline static constexpr unsigned int IEMNPNFIPKF_TypeDefinitionIndex = 73967;

struct alignas(8) IEMNPNFIPKF
{
	::ELMODFPNLEE ELOALDMDPBH; // 0x10
	::System::Byte _padding0[0x4];
	::System::Action* NBMICNACFOO; // 0x18

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEMNPNFIPKF_MJPNJNDNLIE_OFFSET))(this);
	}
};
