#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_ENTITIES_TRAINACTIVATECONDITION_EVALUATE_OFFSET UNITYSDK_OFFSET(0xAB681C0)
#define MIHOYO_HYG_ENTITIES_TRAINACTIVATECONDITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAB68110)
#define MIHOYO_HYG_ENTITIES_TRAINACTIVATECONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xAB681B0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TrainActivateCondition_TypeDefinitionIndex = 4294;

	class TrainActivateCondition : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TRAINACTIVATECONDITION__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TRAINACTIVATECONDITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean Evaluate(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 EDFCF7C5B478CC2F)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TRAINACTIVATECONDITION_EVALUATE_OFFSET))(this, B57A48BA7F25F541, EDFCF7C5B478CC2F);
		}
	};
}
