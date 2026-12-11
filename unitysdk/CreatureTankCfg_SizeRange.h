#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define CREATURETANKCFG_SIZERANGE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAAD8960)
#define CREATURETANKCFG_SIZERANGE__CTOR_OFFSET UNITYSDK_OFFSET(0xAAD8950)

inline static constexpr unsigned int CreatureTankCfg_SizeRange_TypeDefinitionIndex = 4063;

class CreatureTankCfg_SizeRange : public ::System::Object
{
public:
	::System::Single minSize; // 0x10
	::System::Single maxSize; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CREATURETANKCFG_SIZERANGE__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + CREATURETANKCFG_SIZERANGE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
