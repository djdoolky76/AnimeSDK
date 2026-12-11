#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICBUBBLEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xB3FEB90)
#define MIHOYO_HYG_ENTITIES_EICBUBBLEAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB3FEBA0)
#define MIHOYO_HYG_ENTITIES_EICBUBBLEAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xB3FEB80)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICBubbleAuthoring_TypeDefinitionIndex = 775;

	class EICBubbleAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::String* bubbleEffectPath; // 0x10
		::System::String* bubbleFailEffectPath; // 0x18
		::System::Single speed; // 0x20
		::System::Single lifeTime; // 0x24
		::System::Single blowingUpRate; // 0x28
		::System::Single maxSize; // 0x2C
		::System::Single startSize; // 0x30
		::System::Single radiusScaleCompensation; // 0x34
		::System::Single protectionTime; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICBUBBLEAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICBUBBLEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICBUBBLEAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
