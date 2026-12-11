#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::AI { class SequenceTheaterEntry; }

#define MIHOYO_HYG_AI_SEQUENCETHEATERCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBD51590)
#define MIHOYO_HYG_AI_SEQUENCETHEATERCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xBD51670)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int SequenceTheaterConfig_TypeDefinitionIndex = 10622;

	class SequenceTheaterConfig : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::AI::SequenceTheaterEntry*>* sequences; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SEQUENCETHEATERCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SEQUENCETHEATERCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
