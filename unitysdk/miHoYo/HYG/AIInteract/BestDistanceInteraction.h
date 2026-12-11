#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::AIInteract { class BestDistanceTagDetail; }

#define MIHOYO_HYG_AIINTERACT_BESTDISTANCEINTERACTION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB13F540)
#define MIHOYO_HYG_AIINTERACT_BESTDISTANCEINTERACTION__CTOR_OFFSET UNITYSDK_OFFSET(0xB13F640)

namespace miHoYo::HYG::AIInteract
{
	inline static constexpr unsigned int BestDistanceInteraction_TypeDefinitionIndex = 6454;

	class BestDistanceInteraction : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::AIInteract::BestDistanceTagDetail*>* interactTagToDetail; // 0x10
		::System::Single defaultDistance; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AIINTERACT_BESTDISTANCEINTERACTION__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AIINTERACT_BESTDISTANCEINTERACTION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
