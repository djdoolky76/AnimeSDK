#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class IConfigVar; }

#define MIHOYO_HYG_DATASHARING_BLACKBOARDSELECTKEYPARAMETERSETTING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBA1BFD0)
#define MIHOYO_HYG_DATASHARING_BLACKBOARDSELECTKEYPARAMETERSETTING__CTOR_OFFSET UNITYSDK_OFFSET(0xBA1C0F0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int BlackboardSelectKeyParameterSetting_TypeDefinitionIndex = 9655;

	class BlackboardSelectKeyParameterSetting : public ::System::Object
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey key; // 0x10
		::miHoYo::HYG::DataSharing::IConfigVar* var; // 0x20
		::System::Boolean allowNull; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDSELECTKEYPARAMETERSETTING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDSELECTKEYPARAMETERSETTING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
