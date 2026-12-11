#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define ED1554E13CED51EF_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAB68290)
#define ED1554E13CED51EF_B4070C1D515E50A9_OFFSET UNITYSDK_OFFSET(0xAB68280)
#define ED1554E13CED51EF_E81864C345339888_OFFSET UNITYSDK_OFFSET(0xAB68270)
#define ED1554E13CED51EF__CTOR_OFFSET UNITYSDK_OFFSET(0xAB68400)

inline static constexpr unsigned int ED1554E13CED51EF_TypeDefinitionIndex = 4295;

struct alignas(4) ED1554E13CED51EF
{
	::System::Int32 B2CA01BC6C7A7698; // 0x10

	::System::Void _ctor(::System::Int32 EF3A31DE27326EBC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ED1554E13CED51EF__CTOR_OFFSET))(this, EF3A31DE27326EBC);
	}

	::System::Void E81864C345339888(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ED1554E13CED51EF_E81864C345339888_OFFSET))(this, E195662459BB85EA);
	}

	::System::Int32 B4070C1D515E50A9()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ED1554E13CED51EF_B4070C1D515E50A9_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + ED1554E13CED51EF_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
