#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PJPHEBDPLIC.h"

namespace System { class Action; }

#define AJOKIELHBAN__CTOR_OFFSET UNITYSDK_OFFSET(0x18D944A0)

inline static constexpr unsigned int AJOKIELHBAN_TypeDefinitionIndex = 70450;

class AJOKIELHBAN : public ::PJPHEBDPLIC
{
public:
	::System::Action* NONAKPBBDCM; // 0x18
	::System::Int32 DKAPIDHMENN; // 0x20
	::System::Int32 DDHCLAGHHBD; // 0x24
	::System::Int32 HONCMDBGADC; // 0x28
	::System::Int32 IPKKBDEAEAJ; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJOKIELHBAN__CTOR_OFFSET))(this);
	}
};
