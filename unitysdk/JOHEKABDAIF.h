#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }

#define JOHEKABDAIF_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x82EB40)

inline static constexpr unsigned int JOHEKABDAIF_TypeDefinitionIndex = 56785;

struct alignas(8) JOHEKABDAIF
{
	::System::Int32 HPCCHEPHLNE; // 0x10
	::System::Byte _padding0[0x4];
	::System::Action* HEIICNHGLKP; // 0x18
	::System::Action* GAFMJLIBBPB; // 0x20

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOHEKABDAIF_MJPNJNDNLIE_OFFSET))(this);
	}
};
