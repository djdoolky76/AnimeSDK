#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI { class NPCDistribution; }
namespace miHoYo::HYG::DataSharing { class BlackboardConfigPicker; }

#define MIHOYO_HYG_AI_NPCDISTRIBUTIONCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCC578C0)
#define MIHOYO_HYG_AI_NPCDISTRIBUTIONCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xCC57800)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NPCDistributionConfig_TypeDefinitionIndex = 15762;

	class NPCDistributionConfig : public ::System::Object
	{
	public:
		// static const ::System::String* Path; // 0x0
		// static const ::System::String* ResidentPath; // 0x0
		// static const ::System::String* SpecialPath; // 0x0
		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* blackboardConfigs; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::AI::NPCDistribution*>* distributions; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCDISTRIBUTIONCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCDISTRIBUTIONCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
