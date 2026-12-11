#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define E09F5A2BD6570D7E_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x9D3A230)
#define E09F5A2BD6570D7E__CTOR_OFFSET UNITYSDK_OFFSET(0x9D3A280)

inline static constexpr unsigned int E09F5A2BD6570D7E_TypeDefinitionIndex = 22854;

class E09F5A2BD6570D7E
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E09F5A2BD6570D7E__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::DataSharing::BlackboardSelectKey& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::DataSharing::BlackboardSelectKey&))((::PBYTE)hIl2Cpp + E09F5A2BD6570D7E_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
