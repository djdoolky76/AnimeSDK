#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICSHOWMODELAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xB43F990)
#define MIHOYO_HYG_ENTITIES_EICSHOWMODELAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB43F8F0)
#define MIHOYO_HYG_ENTITIES_EICSHOWMODELAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xB43F9A0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICShowModelAuthoring_TypeDefinitionIndex = 864;

	class EICShowModelAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSHOWMODELAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSHOWMODELAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSHOWMODELAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
