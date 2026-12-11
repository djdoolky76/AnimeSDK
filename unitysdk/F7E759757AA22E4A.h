#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/PVector3.h"

#define F7E759757AA22E4A_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x9E01150)
#define F7E759757AA22E4A__CTOR_OFFSET UNITYSDK_OFFSET(0x9E01140)

inline static constexpr unsigned int F7E759757AA22E4A_TypeDefinitionIndex = 23021;

class F7E759757AA22E4A
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F7E759757AA22E4A__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::PVector3& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::PVector3&))((::PBYTE)hIl2Cpp + F7E759757AA22E4A_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
