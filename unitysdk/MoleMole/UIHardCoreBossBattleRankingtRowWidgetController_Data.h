#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FDCGIFNPCND;

#define MOLEMOLE_UIHARDCOREBOSSBATTLERANKINGTROWWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1A2B4D20)

namespace MoleMole
{
	inline static constexpr unsigned int UIHardCoreBossBattleRankingtRowWidgetController_Data_TypeDefinitionIndex = 47999;

	class UIHardCoreBossBattleRankingtRowWidgetController_Data : public ::System::Object
	{
	public:
		::FDCGIFNPCND* RankInfo; // 0x10
		::System::Int32 FriendRankIndex; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHARDCOREBOSSBATTLERANKINGTROWWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}
	};
}
