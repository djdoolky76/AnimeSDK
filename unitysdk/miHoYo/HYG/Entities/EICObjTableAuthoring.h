#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICOBJTABLEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xBFDF050)
#define MIHOYO_HYG_ENTITIES_EICOBJTABLEAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBFDEF70)
#define MIHOYO_HYG_ENTITIES_EICOBJTABLEAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xBFDF060)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICObjTableAuthoring_TypeDefinitionIndex = 1262;

	class EICObjTableAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::String* destroyVfxPath; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJTABLEAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJTABLEAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJTABLEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
