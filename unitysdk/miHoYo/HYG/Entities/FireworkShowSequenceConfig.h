#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class FireworkShowGroupData; }

#define MIHOYO_HYG_ENTITIES_FIREWORKSHOWSEQUENCECONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA0DE9C0)
#define MIHOYO_HYG_ENTITIES_FIREWORKSHOWSEQUENCECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA0DEAD0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FireworkShowSequenceConfig_TypeDefinitionIndex = 23815;

	class FireworkShowSequenceConfig : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::FireworkShowGroupData*>* Groups; // 0x10
		::System::Int32 SequenceDurationMs; // 0x18
		::System::UInt32 SequenceId; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FIREWORKSHOWSEQUENCECONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FIREWORKSHOWSEQUENCECONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
