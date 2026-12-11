#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractionContext.h"

#define A0E903AFEA7145CB_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x8CFEFE0)
#define A0E903AFEA7145CB__CTOR_OFFSET UNITYSDK_OFFSET(0x8CFEFD0)

inline static constexpr unsigned int A0E903AFEA7145CB_TypeDefinitionIndex = 20967;

class A0E903AFEA7145CB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0E903AFEA7145CB__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Entities::InteractionContext& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Entities::InteractionContext&))((::PBYTE)hIl2Cpp + A0E903AFEA7145CB_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
