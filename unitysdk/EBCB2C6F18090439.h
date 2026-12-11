#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }
namespace miHoYo::HYG::Entities { class LCSequenceMove; }

#define EBCB2C6F18090439_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA5969F0)
#define EBCB2C6F18090439_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA5969D0)
#define EBCB2C6F18090439_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA5969E0)

inline static constexpr unsigned int EBCB2C6F18090439_TypeDefinitionIndex = 25419;

struct alignas(8) EBCB2C6F18090439
{
	::miHoYo::HYG::Entities::LCSequenceMove* F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::LCSequenceMove* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::LCSequenceMove*))((::PBYTE)hIl2Cpp + EBCB2C6F18090439_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::LCSequenceMove* BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::LCSequenceMove*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCB2C6F18090439_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EBCB2C6F18090439_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
