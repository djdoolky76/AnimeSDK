#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ELMODFPNLEE.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MOLEMOLE_UICOMMONBATTLESCOREITEMWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1C6AF990)

namespace MoleMole
{
	inline static constexpr unsigned int UICommonBattleScoreItemWidgetController_Data_TypeDefinitionIndex = 46899;

	class UICommonBattleScoreItemWidgetController_Data : public ::System::Object
	{
	public:
		::System::String* DescKey; // 0x10
		::System::Boolean IsComplete; // 0x18
		::System::Byte _padding0[0x3];
		::ELMODFPNLEE Rank; // 0x1C

		::System::Void _ctor(::System::String* descKey, ::ELMODFPNLEE rank, ::System::Boolean isComplete)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::ELMODFPNLEE, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOMMONBATTLESCOREITEMWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this, descKey, rank, isComplete);
		}
	};
}
