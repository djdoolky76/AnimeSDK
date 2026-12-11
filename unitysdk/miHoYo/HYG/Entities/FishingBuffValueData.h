#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/BuffValueData.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_FISHINGBUFFVALUEDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB314390)
#define MIHOYO_HYG_ENTITIES_FISHINGBUFFVALUEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB314460)
#define MIHOYO_HYG_ENTITIES_FISHINGBUFFVALUEDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB314470)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FishingBuffValueData_TypeDefinitionIndex = 7133;

	class FishingBuffValueData : public ::miHoYo::HYG::Entities::BuffValueData
	{
	public:
		::System::Single eatingTimeScale; // 0x10
		::System::Single dragDisScale; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGBUFFVALUEDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGBUFFVALUEDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGBUFFVALUEDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
