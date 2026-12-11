#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/MultiDynamicMask.h"

#define BAE74B65C68DD5C0_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xD3EA390)
#define BAE74B65C68DD5C0__CTOR_OFFSET UNITYSDK_OFFSET(0xD3EA380)

inline static constexpr unsigned int BAE74B65C68DD5C0_TypeDefinitionIndex = 18357;

class BAE74B65C68DD5C0
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAE74B65C68DD5C0__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::DOAnimation::MultiDynamicMask& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::DOAnimation::MultiDynamicMask&))((::PBYTE)hIl2Cpp + BAE74B65C68DD5C0_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
