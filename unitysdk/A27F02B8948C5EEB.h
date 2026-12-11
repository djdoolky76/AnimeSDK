#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/AI/NpcPaidItemsTopicKey.h"

#define A27F02B8948C5EEB_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xB3029D0)
#define A27F02B8948C5EEB__CTOR_OFFSET UNITYSDK_OFFSET(0xB302A30)

inline static constexpr unsigned int A27F02B8948C5EEB_TypeDefinitionIndex = 7096;

class A27F02B8948C5EEB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A27F02B8948C5EEB__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::AI::NpcPaidItemsTopicKey& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::AI::NpcPaidItemsTopicKey&))((::PBYTE)hIl2Cpp + A27F02B8948C5EEB_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
