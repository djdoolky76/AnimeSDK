#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFEOAMNHOLJ.h"
#include "unitysdk/System/Object.h"

class PMGJGCELNEK;

#define MOLEMOLE_UIBOSSCHALLENGEREWARDITEMWIDGETCONTROLLER_ROWDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1A7FF290)

namespace MoleMole
{
	inline static constexpr unsigned int UIBossChallengeRewardItemWidgetController_RowData_TypeDefinitionIndex = 81082;

	class UIBossChallengeRewardItemWidgetController_RowData : public ::System::Object
	{
	public:
		::PMGJGCELNEK* Template; // 0x10
		::LFEOAMNHOLJ PlayType; // 0x18
		::System::Int32 ZoneID; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBOSSCHALLENGEREWARDITEMWIDGETCONTROLLER_ROWDATA__CTOR_OFFSET))(this);
		}
	};
}
