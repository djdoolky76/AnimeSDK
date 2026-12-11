#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B89BE579FD6C6E6D.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define A988F585C0E70B94_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xB959420)
#define A988F585C0E70B94__CTOR_OFFSET UNITYSDK_OFFSET(0xB959470)

inline static constexpr unsigned int A988F585C0E70B94_TypeDefinitionIndex = 9539;

class A988F585C0E70B94
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A988F585C0E70B94__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::B89BE579FD6C6E6D& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::B89BE579FD6C6E6D&))((::PBYTE)hIl2Cpp + A988F585C0E70B94_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
