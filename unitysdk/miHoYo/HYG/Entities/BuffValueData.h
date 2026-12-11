#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_BUFFVALUEDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC09A250)
#define MIHOYO_HYG_ENTITIES_BUFFVALUEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC09A2F0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BuffValueData_TypeDefinitionIndex = 11448;

	class BuffValueData : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFVALUEDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUFFVALUEDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
