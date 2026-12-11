#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveData.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E27FB5BA8D62B61E_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA90B230)
#define E27FB5BA8D62B61E_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA90B200)
#define E27FB5BA8D62B61E_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA90B210)

inline static constexpr unsigned int E27FB5BA8D62B61E_TypeDefinitionIndex = 3581;

struct alignas(4) E27FB5BA8D62B61E
{
	::miHoYo::HYG::Entities::NewMoveData F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::NewMoveData E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::NewMoveData))((::PBYTE)hIl2Cpp + E27FB5BA8D62B61E_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::NewMoveData BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::NewMoveData(*)(::PVOID))((::PBYTE)hIl2Cpp + E27FB5BA8D62B61E_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E27FB5BA8D62B61E_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
