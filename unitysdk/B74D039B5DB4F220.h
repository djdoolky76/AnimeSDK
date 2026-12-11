#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLStateHint.h"

#define B74D039B5DB4F220_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xAAB2A30)
#define B74D039B5DB4F220__CTOR_OFFSET UNITYSDK_OFFSET(0xAAB2AC0)

inline static constexpr unsigned int B74D039B5DB4F220_TypeDefinitionIndex = 4036;

class B74D039B5DB4F220
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B74D039B5DB4F220__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::ATL::ATLStateHint& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::ATL::ATLStateHint&))((::PBYTE)hIl2Cpp + B74D039B5DB4F220_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
