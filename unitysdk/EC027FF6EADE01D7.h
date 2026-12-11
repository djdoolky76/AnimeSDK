#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/IKPartType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EC027FF6EADE01D7_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC57B120)
#define EC027FF6EADE01D7__CTOR_OFFSET UNITYSDK_OFFSET(0xC57B100)

inline static constexpr unsigned int EC027FF6EADE01D7_TypeDefinitionIndex = 13238;

struct alignas(4) EC027FF6EADE01D7
{
	::miHoYo::HYG::Entities::IKPartType B9DCB8F80FF5C0BA; // 0x10
	::System::Single E195662459BB85EA; // 0x14
	::System::Single BDCDB88773321A98; // 0x18
	::System::Boolean E441ECABAB38938C; // 0x1C

	::System::Void _ctor(::miHoYo::HYG::Entities::IKPartType B89DC45CCDA97CA4, ::System::Single E86CDBCCF599A96F, ::System::Single FBE94CCABE692EED, ::System::Boolean B9D675E6BBA1E57B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::IKPartType, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + EC027FF6EADE01D7__CTOR_OFFSET))(this, B89DC45CCDA97CA4, E86CDBCCF599A96F, FBE94CCABE692EED, B9D675E6BBA1E57B);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EC027FF6EADE01D7_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
