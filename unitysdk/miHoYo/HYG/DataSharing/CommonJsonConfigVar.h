#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class IConfigVar; }

#define MIHOYO_HYG_DATASHARING_COMMONJSONCONFIGVAR_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xB28EE00)
#define MIHOYO_HYG_DATASHARING_COMMONJSONCONFIGVAR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB28EED0)
#define MIHOYO_HYG_DATASHARING_COMMONJSONCONFIGVAR__CTOR_OFFSET UNITYSDK_OFFSET(0xB28EEC0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int CommonJsonConfigVar_TypeDefinitionIndex = 6888;

	class CommonJsonConfigVar : public ::System::Object
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar* ConfigVar; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_COMMONJSONCONFIGVAR__CTOR_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_COMMONJSONCONFIGVAR_GETMAINKEY_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_COMMONJSONCONFIGVAR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
