#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::SeatSlot { class SeatCustomRule; }

#define MIHOYO_HYG_ENTITIES_EICGRIDSEATAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0x8E7BF70)
#define MIHOYO_HYG_ENTITIES_EICGRIDSEATAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8E7BE60)
#define MIHOYO_HYG_ENTITIES_EICGRIDSEATAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0x8E7BF80)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICGridSeatAuthoring_TypeDefinitionIndex = 21611;

	class EICGridSeatAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::SeatSlot::SeatCustomRule*>* CustomRules; // 0x10
		::System::Int32 ChatRoomId; // 0x18
		::System::Int32 ReactionId; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICGRIDSEATAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICGRIDSEATAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICGRIDSEATAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
