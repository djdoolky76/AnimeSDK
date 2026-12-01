#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define OBNFAIGBLDM__CTOR_OFFSET UNITYSDK_OFFSET(0x86FD00)

inline static constexpr unsigned int OBNFAIGBLDM_TypeDefinitionIndex = 80275;

struct alignas(4) OBNFAIGBLDM
{
	::System::UInt16 LJGLALMCABP; // 0x10
	::System::Byte LGNAEJNKFLN; // 0x12
	::System::Byte _padding0[0x1];
	::System::UInt16 OEIAPDDNPAA; // 0x14

	::System::Void _ctor(::System::UInt16 EDLHIBBHHIK, ::System::UInt16 MGCHIPOCFEC, ::System::Byte EGJGIPBIHBP)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt16, ::System::UInt16, ::System::Byte))((::PBYTE)hIl2Cpp + OBNFAIGBLDM__CTOR_OFFSET))(this, EDLHIBBHHIK, MGCHIPOCFEC, EGJGIPBIHBP);
	}
};
