#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/AI/BT/EnvironmentalBubbleParam.h"

#define B3D83C9779F872B6_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xC935330)
#define B3D83C9779F872B6__CTOR_OFFSET UNITYSDK_OFFSET(0xC935390)

inline static constexpr unsigned int B3D83C9779F872B6_TypeDefinitionIndex = 14926;

class B3D83C9779F872B6
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B3D83C9779F872B6__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::AI::BT::EnvironmentalBubbleParam& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::AI::BT::EnvironmentalBubbleParam&))((::PBYTE)hIl2Cpp + B3D83C9779F872B6_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
