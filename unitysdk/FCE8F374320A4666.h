#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/PVector2Int.h"

#define FCE8F374320A4666_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xAF133A0)
#define FCE8F374320A4666__CTOR_OFFSET UNITYSDK_OFFSET(0xAF133D0)

inline static constexpr unsigned int FCE8F374320A4666_TypeDefinitionIndex = 708;

class FCE8F374320A4666
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCE8F374320A4666__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::PVector2Int& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::PVector2Int&))((::PBYTE)hIl2Cpp + FCE8F374320A4666_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
