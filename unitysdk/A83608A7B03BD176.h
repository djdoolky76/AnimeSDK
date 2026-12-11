#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A83608A7B03BD176_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC335100)
#define A83608A7B03BD176_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC335260)
#define A83608A7B03BD176_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC335250)

inline static constexpr unsigned int A83608A7B03BD176_TypeDefinitionIndex = 12326;

struct alignas(8) A83608A7B03BD176
{
	::System::String* F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A83608A7B03BD176_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::String* BAEA7504BA9E4F9B()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A83608A7B03BD176_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A83608A7B03BD176_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
