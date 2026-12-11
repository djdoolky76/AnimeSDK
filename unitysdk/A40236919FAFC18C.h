#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Performance/StringInOdinList.h"

#define A40236919FAFC18C_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xC9750E0)
#define A40236919FAFC18C__CTOR_OFFSET UNITYSDK_OFFSET(0xC975130)

inline static constexpr unsigned int A40236919FAFC18C_TypeDefinitionIndex = 15036;

class A40236919FAFC18C
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A40236919FAFC18C__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Performance::StringInOdinList& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Performance::StringInOdinList&))((::PBYTE)hIl2Cpp + A40236919FAFC18C_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
