#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/AI/BT/SSParticipantStruct.h"

#define EE301F421E037E08_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xC73CC90)
#define EE301F421E037E08__CTOR_OFFSET UNITYSDK_OFFSET(0xC73CD00)

inline static constexpr unsigned int EE301F421E037E08_TypeDefinitionIndex = 14014;

class EE301F421E037E08
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE301F421E037E08__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::AI::BT::SSParticipantStruct& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::AI::BT::SSParticipantStruct&))((::PBYTE)hIl2Cpp + EE301F421E037E08_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
