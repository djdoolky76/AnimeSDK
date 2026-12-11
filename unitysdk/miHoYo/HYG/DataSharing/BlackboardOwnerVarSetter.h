#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

namespace miHoYo::HYG::DataSharing { class UnionDefaultValue; }

#define MIHOYO_HYG_DATASHARING_BLACKBOARDOWNERVARSETTER__CTOR_OFFSET UNITYSDK_OFFSET(0xAA1FAA0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int BlackboardOwnerVarSetter_TypeDefinitionIndex = 3777;

	class BlackboardOwnerVarSetter : public ::System::Object
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey key; // 0x10
		::miHoYo::HYG::DataSharing::UnionDefaultValue* defaultValue; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDOWNERVARSETTER__CTOR_OFFSET))(this);
		}
	};
}
