#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_DATASHARING_BBKEYSELECTORBASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD3DF190)
#define MIHOYO_HYG_DATASHARING_BBKEYSELECTORBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xD3DF230)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int BBKeySelectorBase_TypeDefinitionIndex = 18339;

	class BBKeySelectorBase : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BBKEYSELECTORBASE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BBKEYSELECTORBASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
