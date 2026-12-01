#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define PBCLPOBFGOB_LGOECBNLPOP_OFFSET UNITYSDK_OFFSET(0x7EEC20)
#define PBCLPOBFGOB__CTOR_OFFSET UNITYSDK_OFFSET(0x7EEB80)

inline static constexpr unsigned int PBCLPOBFGOB_TypeDefinitionIndex = 63019;

struct alignas(4) PBCLPOBFGOB
{
	::System::Single GKOIALBBOIL; // 0x10
	::System::Single NMCPKCJOMHG; // 0x14
	::System::Single OMECMDCLNMN; // 0x18

	::System::Void _ctor(::System::Single EHIMCFBMPNK, ::System::Single BHLMPANHBGN, ::System::Single AIHGNAMCOHN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PBCLPOBFGOB__CTOR_OFFSET))(this, EHIMCFBMPNK, BHLMPANHBGN, AIHGNAMCOHN);
	}

	::System::Void LGOECBNLPOP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBCLPOBFGOB_LGOECBNLPOP_OFFSET))(this);
	}
};
