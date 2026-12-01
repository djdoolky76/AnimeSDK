#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define HHLADJCJFKN_BAMKCLPOKLL_OFFSET UNITYSDK_OFFSET(0x1A3F75A0)
#define HHLADJCJFKN_BIMEEPJMCMD_OFFSET UNITYSDK_OFFSET(0x1A3F7590)
#define HHLADJCJFKN__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3F7580)

inline static constexpr unsigned int HHLADJCJFKN_TypeDefinitionIndex = 71595;

class HHLADJCJFKN : public ::System::Object
{
public:
	::System::Action* NADMMLIDODN; // 0x10
	::System::Int32 _DKJCAFEIMLI_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHLADJCJFKN__CTOR_OFFSET))(this);
	}

	::System::Int32 BIMEEPJMCMD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HHLADJCJFKN_BIMEEPJMCMD_OFFSET))(this);
	}

	::System::Void BAMKCLPOKLL(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HHLADJCJFKN_BAMKCLPOKLL_OFFSET))(this, HNKPIJBBEMN);
	}
};
