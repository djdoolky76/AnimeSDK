#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/PVector2.h"

#define EF51E357F019BA55_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xCC34610)
#define EF51E357F019BA55__CTOR_OFFSET UNITYSDK_OFFSET(0xCC34600)

inline static constexpr unsigned int EF51E357F019BA55_TypeDefinitionIndex = 15723;

class EF51E357F019BA55
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF51E357F019BA55__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::PVector2& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::PVector2&))((::PBYTE)hIl2Cpp + EF51E357F019BA55_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
