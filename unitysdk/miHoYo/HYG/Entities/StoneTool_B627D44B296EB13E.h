#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MIHOYO_HYG_ENTITIES_STONETOOL_B627D44B296EB13E_EA4C4EBC89D68BFC_OFFSET UNITYSDK_OFFSET(0xC4DACF0)
#define MIHOYO_HYG_ENTITIES_STONETOOL_B627D44B296EB13E__CTOR_OFFSET UNITYSDK_OFFSET(0xC4DAB60)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int StoneTool_B627D44B296EB13E_TypeDefinitionIndex = 13148;

	class StoneTool_B627D44B296EB13E : public ::System::Object
	{
	public:
		::System::Action* AC076349D84DE1D2; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STONETOOL_B627D44B296EB13E__CTOR_OFFSET))(this);
		}

		::System::Void EA4C4EBC89D68BFC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STONETOOL_B627D44B296EB13E_EA4C4EBC89D68BFC_OFFSET))(this);
		}
	};
}
