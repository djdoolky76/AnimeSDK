#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UILevelResultDelayEvent_DelayItem.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_UILEVELRESULTDELAYEVENT_HCONMLEKOPB_HLHKIGLPFCA_OFFSET UNITYSDK_OFFSET(0x1BD4AEA0)
#define MOLEMOLE_UILEVELRESULTDELAYEVENT_HCONMLEKOPB__CTOR_OFFSET UNITYSDK_OFFSET(0x1BD4AE90)

namespace MoleMole
{
	inline static constexpr unsigned int UILevelResultDelayEvent_HCONMLEKOPB_TypeDefinitionIndex = 73439;

	class UILevelResultDelayEvent_HCONMLEKOPB : public ::System::Object
	{
	public:
		::MoleMole::UILevelResultDelayEvent_DelayItem NNBKBOLKCNO; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVELRESULTDELAYEVENT_HCONMLEKOPB__CTOR_OFFSET))(this);
		}

		::System::Void HLHKIGLPFCA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILEVELRESULTDELAYEVENT_HCONMLEKOPB_HLHKIGLPFCA_OFFSET))(this);
		}
	};
}
