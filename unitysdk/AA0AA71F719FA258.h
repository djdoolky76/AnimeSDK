#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/AI/NpcSpecialTopicKey.h"

#define AA0AA71F719FA258_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x87579D0)
#define AA0AA71F719FA258__CTOR_OFFSET UNITYSDK_OFFSET(0x87579C0)

inline static constexpr unsigned int AA0AA71F719FA258_TypeDefinitionIndex = 19196;

class AA0AA71F719FA258
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AA0AA71F719FA258__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::AI::NpcSpecialTopicKey& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::AI::NpcSpecialTopicKey&))((::PBYTE)hIl2Cpp + AA0AA71F719FA258_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
