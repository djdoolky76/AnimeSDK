#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BF8D749CEBF76AF5_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC3B2CF0)
#define BF8D749CEBF76AF5_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC3B2F10)
#define BF8D749CEBF76AF5_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC3B2CE0)

inline static constexpr unsigned int BF8D749CEBF76AF5_TypeDefinitionIndex = 12644;

struct alignas(8) BF8D749CEBF76AF5
{
	::System::String* F3CF55BEF90CFF0E; // 0x10

	::System::String* BAEA7504BA9E4F9B()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BF8D749CEBF76AF5_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BF8D749CEBF76AF5_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BF8D749CEBF76AF5_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
