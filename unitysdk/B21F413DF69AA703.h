#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/ATLStateInfo.h"

#define B21F413DF69AA703_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xB7CB300)
#define B21F413DF69AA703__CTOR_OFFSET UNITYSDK_OFFSET(0xB7CB2F0)

inline static constexpr unsigned int B21F413DF69AA703_TypeDefinitionIndex = 8881;

class B21F413DF69AA703
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B21F413DF69AA703__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Entities::ATLStateInfo& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Entities::ATLStateInfo&))((::PBYTE)hIl2Cpp + B21F413DF69AA703_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
