#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A7A03EDC907B2544_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCCADFA0)
#define A7A03EDC907B2544_AD4D1C4FC6959F1E_OFFSET UNITYSDK_OFFSET(0xCCAE140)
#define A7A03EDC907B2544_BC6200357D723360_OFFSET UNITYSDK_OFFSET(0xCCAE130)
#define A7A03EDC907B2544__CTOR_OFFSET UNITYSDK_OFFSET(0xCCAE150)

inline static constexpr unsigned int A7A03EDC907B2544_TypeDefinitionIndex = 15933;

struct alignas(4) A7A03EDC907B2544
{
	::System::UInt32 EE78210D4F175385; // 0x10

	::System::Void _ctor(::System::UInt32 B735DB4F607D987E)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A7A03EDC907B2544__CTOR_OFFSET))(this, B735DB4F607D987E);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A7A03EDC907B2544_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::UInt32 BC6200357D723360()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + A7A03EDC907B2544_BC6200357D723360_OFFSET))(this);
	}

	::System::Void AD4D1C4FC6959F1E(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A7A03EDC907B2544_AD4D1C4FC6959F1E_OFFSET))(this, E195662459BB85EA);
	}
};
