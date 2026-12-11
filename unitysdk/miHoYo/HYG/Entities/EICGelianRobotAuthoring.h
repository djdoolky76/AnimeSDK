#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { class Type; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Entities { class LCSimpleInteractTriggerAuthoring; }

#define MIHOYO_HYG_ENTITIES_EICGELIANROBOTAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0x8713C90)
#define MIHOYO_HYG_ENTITIES_EICGELIANROBOTAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8713B50)
#define MIHOYO_HYG_ENTITIES_EICGELIANROBOTAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0x8713B40)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICGelianRobotAuthoring_TypeDefinitionIndex = 19118;

	class EICGelianRobotAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* condition; // 0x10
		::miHoYo::HYG::Entities::LCSimpleInteractTriggerAuthoring* gelianMarketTrigger; // 0x18
		::System::String* introductionTextId; // 0x20
		::System::UInt64 performId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICGELIANROBOTAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICGELIANROBOTAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICGELIANROBOTAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
