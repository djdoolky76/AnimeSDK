#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/ATL/MoveTransitionCondition.h"

#define A3141DF615AD2639_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xA616E60)
#define A3141DF615AD2639__CTOR_OFFSET UNITYSDK_OFFSET(0xA616E50)

inline static constexpr unsigned int A3141DF615AD2639_TypeDefinitionIndex = 2797;

class A3141DF615AD2639
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A3141DF615AD2639__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::ATL::MoveTransitionCondition& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::ATL::MoveTransitionCondition&))((::PBYTE)hIl2Cpp + A3141DF615AD2639_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
