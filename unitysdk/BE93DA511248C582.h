#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ReDirectTreeData.h"

#define BE93DA511248C582_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xBD7A020)
#define BE93DA511248C582__CTOR_OFFSET UNITYSDK_OFFSET(0xBD7A090)

inline static constexpr unsigned int BE93DA511248C582_TypeDefinitionIndex = 10693;

class BE93DA511248C582
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE93DA511248C582__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::AI::BT::ReDirectTreeData& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::AI::BT::ReDirectTreeData&))((::PBYTE)hIl2Cpp + BE93DA511248C582_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
