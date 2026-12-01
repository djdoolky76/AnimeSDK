#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define HKLGMDKJBJG_NOKDECBDLMJ_CHNLIJCDEMK_OFFSET UNITYSDK_OFFSET(0x173EEA20)
#define HKLGMDKJBJG_NOKDECBDLMJ_NECDAJHHKNK_OFFSET UNITYSDK_OFFSET(0x173EEA30)
#define HKLGMDKJBJG_NOKDECBDLMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x173EEA10)

inline static constexpr unsigned int HKLGMDKJBJG_NOKDECBDLMJ_TypeDefinitionIndex = 90797;

class HKLGMDKJBJG_NOKDECBDLMJ : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_NOKDECBDLMJ__CTOR_OFFSET))(this);
	}

	::System::Void CHNLIJCDEMK(::CAJPOMFEFDH* CLNKAKKJGIA)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_NOKDECBDLMJ_CHNLIJCDEMK_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Void NECDAJHHKNK(::CAJPOMFEFDH* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_NOKDECBDLMJ_NECDAJHHKNK_OFFSET))(this, PHHDCIKMJBO);
	}
};
