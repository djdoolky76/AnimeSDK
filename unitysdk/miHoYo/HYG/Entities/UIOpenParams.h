#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_UIOPENPARAMS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC6809B0)
#define MIHOYO_HYG_ENTITIES_UIOPENPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0xC680A50)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int UIOpenParams_TypeDefinitionIndex = 13709;

	class UIOpenParams : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_UIOPENPARAMS__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_UIOPENPARAMS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
