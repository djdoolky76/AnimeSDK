#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EBC6DBF944D2858E_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB861E80)
#define EBC6DBF944D2858E_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB862010)
#define EBC6DBF944D2858E_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB861E70)

inline static constexpr unsigned int EBC6DBF944D2858E_TypeDefinitionIndex = 9124;

struct alignas(4) EBC6DBF944D2858E
{
	::System::Boolean F3CF55BEF90CFF0E; // 0x10

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EBC6DBF944D2858E_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EBC6DBF944D2858E_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EBC6DBF944D2858E_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
