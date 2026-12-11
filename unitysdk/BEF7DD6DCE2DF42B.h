#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/BedSlot/BedType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BEF7DD6DCE2DF42B_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9E66800)
#define BEF7DD6DCE2DF42B_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x9E66990)
#define BEF7DD6DCE2DF42B_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x9E669A0)

inline static constexpr unsigned int BEF7DD6DCE2DF42B_TypeDefinitionIndex = 23208;

struct alignas(4) BEF7DD6DCE2DF42B
{
	::miHoYo::HYG::BedSlot::BedType F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BEF7DD6DCE2DF42B_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::BedSlot::BedType E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BedSlot::BedType))((::PBYTE)hIl2Cpp + BEF7DD6DCE2DF42B_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::BedSlot::BedType BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::BedSlot::BedType(*)(::PVOID))((::PBYTE)hIl2Cpp + BEF7DD6DCE2DF42B_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
