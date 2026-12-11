#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define CONDITIONSUPPLEMENTDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD5350C0)
#define CONDITIONSUPPLEMENTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD535160)

inline static constexpr unsigned int ConditionSupplementData_TypeDefinitionIndex = 18991;

class ConditionSupplementData : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONDITIONSUPPLEMENTDATA__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + CONDITIONSUPPLEMENTDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
