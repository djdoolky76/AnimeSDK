#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GIKKILAHJFH.h"
#include "unitysdk/ProtoScript/HollowEntityType.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NILMEGKFHMA_ACEJGBLHCHN.h"
#include "unitysdk/NILMEGKFHMA_LKCIJPDJNGM.h"

#define DJHPOABAKPG_ADOGEGLJHIP_OFFSET UNITYSDK_OFFSET(0x86D5A0)
#define DJHPOABAKPG_ILPCDGJMHPJ_OFFSET UNITYSDK_OFFSET(0x86D5C0)
#define DJHPOABAKPG_PHKOCAILHDL_OFFSET UNITYSDK_OFFSET(0x86D5B0)
#define DJHPOABAKPG__CTOR_OFFSET UNITYSDK_OFFSET(0x86D590)

inline static constexpr unsigned int DJHPOABAKPG_TypeDefinitionIndex = 84024;

struct alignas(4) DJHPOABAKPG
{
	::System::UInt32 CJPMNOBEJLE; // 0x10
	::System::Byte _padding0[0x4];
	::GIKKILAHJFH LOLKADDLPLN; // 0x18
	::ProtoScript::HollowEntityType GIFOCLMAOPI; // 0x28

	::System::Void _ctor(::System::UInt32 CJDHHKACOIJ, ::ProtoScript::HollowEntityType BNJJKMNMONI, ::GIKKILAHJFH& CEAODPCAAJA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::ProtoScript::HollowEntityType, ::GIKKILAHJFH&))((::PBYTE)hIl2Cpp + DJHPOABAKPG__CTOR_OFFSET))(this, CJDHHKACOIJ, BNJJKMNMONI, CEAODPCAAJA);
	}

	::System::Void ADOGEGLJHIP(::NILMEGKFHMA_LKCIJPDJNGM& KENLPGCAIPB)
	{
		return ((::System::Void(*)(::PVOID, ::NILMEGKFHMA_LKCIJPDJNGM&))((::PBYTE)hIl2Cpp + DJHPOABAKPG_ADOGEGLJHIP_OFFSET))(this, KENLPGCAIPB);
	}

	::System::Void PHKOCAILHDL(::NILMEGKFHMA_ACEJGBLHCHN& LFMDKBGIPDO)
	{
		return ((::System::Void(*)(::PVOID, ::NILMEGKFHMA_ACEJGBLHCHN&))((::PBYTE)hIl2Cpp + DJHPOABAKPG_PHKOCAILHDL_OFFSET))(this, LFMDKBGIPDO);
	}

	::System::Void ILPCDGJMHPJ(::NILMEGKFHMA_ACEJGBLHCHN& LFMDKBGIPDO)
	{
		return ((::System::Void(*)(::PVOID, ::NILMEGKFHMA_ACEJGBLHCHN&))((::PBYTE)hIl2Cpp + DJHPOABAKPG_ILPCDGJMHPJ_OFFSET))(this, LFMDKBGIPDO);
	}
};
