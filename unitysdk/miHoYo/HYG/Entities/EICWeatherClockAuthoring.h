#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICStaticGridEntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICWEATHERCLOCKAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xB3A9A10)
#define MIHOYO_HYG_ENTITIES_EICWEATHERCLOCKAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB3A9940)
#define MIHOYO_HYG_ENTITIES_EICWEATHERCLOCKAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xB3A9A30)
#define MIHOYO_HYG_ENTITIES_EICWEATHERCLOCKAUTHORING___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB3A9A20)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICWeatherClockAuthoring_TypeDefinitionIndex = 7357;

	class EICWeatherClockAuthoring : public ::miHoYo::HYG::Entities::EICStaticGridEntityAuthoring
	{
	public:
		::System::Boolean announceOnTheHour; // 0x10
		::System::Byte _padding0[0x3];
		::System::UInt32 announceOnTheHourWiseEvent; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICWEATHERCLOCKAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICWEATHERCLOCKAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICWEATHERCLOCKAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICWEATHERCLOCKAUTHORING___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
