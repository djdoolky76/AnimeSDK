#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class IConfigVar; }

#define MIHOYO_HYG_DATASHARING_BBVARSETTER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD183250)
#define MIHOYO_HYG_DATASHARING_BBVARSETTER__CTOR_OFFSET UNITYSDK_OFFSET(0xD183240)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int BbVarSetter_TypeDefinitionIndex = 17509;

	class BbVarSetter : public ::System::Object
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey key; // 0x10
		::miHoYo::HYG::DataSharing::IConfigVar* value; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BBVARSETTER__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BBVARSETTER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
