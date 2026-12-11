#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/AI/BT/SendEventParam.h"

#define AED47995500A85CF_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x884A7C0)
#define AED47995500A85CF__CTOR_OFFSET UNITYSDK_OFFSET(0x884A7B0)

inline static constexpr unsigned int AED47995500A85CF_TypeDefinitionIndex = 19372;

class AED47995500A85CF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AED47995500A85CF__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::AI::BT::SendEventParam& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::AI::BT::SendEventParam&))((::PBYTE)hIl2Cpp + AED47995500A85CF_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
