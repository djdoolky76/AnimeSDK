#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/HYGMaterialMod/DitherSource.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F991815D705CB281_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD5192C0)
#define F991815D705CB281_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xD519440)
#define F991815D705CB281_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xD5192B0)

inline static constexpr unsigned int F991815D705CB281_TypeDefinitionIndex = 18976;

struct alignas(4) F991815D705CB281
{
	::miHoYo::HYG::HYGMaterialMod::DitherSource F3CF55BEF90CFF0E; // 0x10

	::miHoYo::HYG::HYGMaterialMod::DitherSource BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::HYGMaterialMod::DitherSource(*)(::PVOID))((::PBYTE)hIl2Cpp + F991815D705CB281_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F991815D705CB281_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::HYGMaterialMod::DitherSource E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGMaterialMod::DitherSource))((::PBYTE)hIl2Cpp + F991815D705CB281_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
