#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_DATASHARING_TEMPCONFIGVARINTERFACES_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCE7C800)
#define MIHOYO_HYG_DATASHARING_TEMPCONFIGVARINTERFACES__CTOR_OFFSET UNITYSDK_OFFSET(0xCE7C8A0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int TempConfigVarInterfaces_TypeDefinitionIndex = 16530;

	class TempConfigVarInterfaces : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_TEMPCONFIGVARINTERFACES__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_TEMPCONFIGVARINTERFACES_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
