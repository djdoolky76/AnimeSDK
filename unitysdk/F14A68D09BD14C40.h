#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A8C80C189EAF5726.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Performance { class DialogActionEffectCfg; }

#define F14A68D09BD14C40__CTOR_OFFSET UNITYSDK_OFFSET(0xCC7BEF0)

inline static constexpr unsigned int F14A68D09BD14C40_TypeDefinitionIndex = 15846;

class F14A68D09BD14C40 : public ::System::Object
{
public:
	::miHoYo::HYG::Performance::DialogActionEffectCfg* FD61DB659F4B1684; // 0x10
	::A8C80C189EAF5726 E081954126D16524; // 0x18

	::System::Void _ctor(::miHoYo::HYG::Performance::DialogActionEffectCfg* B3BC51229EA2CAEC, ::A8C80C189EAF5726 EFF8DE3240CAF48C)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::DialogActionEffectCfg*, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + F14A68D09BD14C40__CTOR_OFFSET))(this, B3BC51229EA2CAEC, EFF8DE3240CAF48C);
	}
};
