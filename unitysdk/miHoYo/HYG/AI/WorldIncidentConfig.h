#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI { class WorldIncidentConfigData; }

#define MIHOYO_HYG_AI_WORLDINCIDENTCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xAF76060)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int WorldIncidentConfig_TypeDefinitionIndex = 5632;

	class WorldIncidentConfig : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::AI::WorldIncidentConfigData*>* datas; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTCONFIG__CTOR_OFFSET))(this);
		}
	};
}
