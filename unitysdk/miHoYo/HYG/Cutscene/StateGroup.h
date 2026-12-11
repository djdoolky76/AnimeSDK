#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_CUTSCENE_STATEGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xB908E00)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int StateGroup_TypeDefinitionIndex = 9436;

	class StateGroup : public ::System::Object
	{
	public:
		::System::UInt32 stateGroupGuid; // 0x10
		::System::UInt32 stateID; // 0x14
		::System::String* stateName; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_STATEGROUP__CTOR_OFFSET))(this);
		}
	};
}
