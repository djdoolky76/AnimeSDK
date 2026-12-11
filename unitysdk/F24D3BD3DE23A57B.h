#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/GameSceneIndex.h"

#define F24D3BD3DE23A57B_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xAFB20A0)
#define F24D3BD3DE23A57B__CTOR_OFFSET UNITYSDK_OFFSET(0xAFB20B0)

inline static constexpr unsigned int F24D3BD3DE23A57B_TypeDefinitionIndex = 5721;

class F24D3BD3DE23A57B
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F24D3BD3DE23A57B__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::GameSceneIndex& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::GameSceneIndex&))((::PBYTE)hIl2Cpp + F24D3BD3DE23A57B_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
