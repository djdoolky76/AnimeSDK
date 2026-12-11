#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLStateHint.h"
#include "unitysdk/miHoYo/HYG/Entities/ATLStateInfo.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B7E261F045B625BB_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCE16600)
#define B7E261F045B625BB_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xCE165D0)
#define B7E261F045B625BB_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xCE165E0)

inline static constexpr unsigned int B7E261F045B625BB_TypeDefinitionIndex = 16399;

struct alignas(4) B7E261F045B625BB
{
	::miHoYo::HYG::ATL::ATLStateHint FF63D2ABC94DF4BA; // 0x10
	::miHoYo::HYG::Entities::ATLStateInfo F3CF55BEF90CFF0E; // 0x38

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::ATLStateInfo E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::ATLStateInfo))((::PBYTE)hIl2Cpp + B7E261F045B625BB_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::ATLStateInfo BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::ATLStateInfo(*)(::PVOID))((::PBYTE)hIl2Cpp + B7E261F045B625BB_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B7E261F045B625BB_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
