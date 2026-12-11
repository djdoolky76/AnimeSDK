#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define DISPLAYREWARDITEMBASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCD94290)
#define DISPLAYREWARDITEMBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xCD94280)

inline static constexpr unsigned int DisplayRewardItemBase_TypeDefinitionIndex = 16227;

class DisplayRewardItemBase : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DISPLAYREWARDITEMBASE__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + DISPLAYREWARDITEMBASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
