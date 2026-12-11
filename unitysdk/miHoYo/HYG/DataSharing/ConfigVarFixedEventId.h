#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDEVENTID_GET_FIXEDTOSTRING_OFFSET UNITYSDK_OFFSET(0xCF24CE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDEVENTID_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xCF24D00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDEVENTID_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCF24C00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDEVENTID__CTOR_OFFSET UNITYSDK_OFFSET(0xCF24B10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDEVENTID___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCF24B20)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFixedEventId_TypeDefinitionIndex = 16813;

	class ConfigVarFixedEventId
	{
	public:
		::System::Int32 _eventId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDEVENTID__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDEVENTID___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::String* get_FixedToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDEVENTID_GET_FIXEDTOSTRING_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDEVENTID_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 get_Value()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDEVENTID_GET_VALUE_OFFSET))(this);
		}
	};
}
