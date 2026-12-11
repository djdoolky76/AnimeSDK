#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F77900691886EDDA_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB3605C0)
#define F77900691886EDDA_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB3605A0)
#define F77900691886EDDA_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB3605B0)

inline static constexpr unsigned int F77900691886EDDA_TypeDefinitionIndex = 7223;

struct alignas(8) F77900691886EDDA
{
	::System::String* F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + F77900691886EDDA_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::String* BAEA7504BA9E4F9B()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F77900691886EDDA_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F77900691886EDDA_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
