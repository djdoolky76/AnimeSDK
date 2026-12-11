#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BE83DA04E704823D_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA7569E0)
#define BE83DA04E704823D_F03D65489AA0552D_OFFSET UNITYSDK_OFFSET(0xA7569C0)
#define BE83DA04E704823D__CTOR_OFFSET UNITYSDK_OFFSET(0xA7569D0)

inline static constexpr unsigned int BE83DA04E704823D_TypeDefinitionIndex = 2891;

struct alignas(8) BE83DA04E704823D
{
	::System::String* F0A06929C0413E05; // 0x10

	::System::Void _ctor(::System::String* F6743BD045EC8EB1)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BE83DA04E704823D__CTOR_OFFSET))(this, F6743BD045EC8EB1);
	}

	::System::String* F03D65489AA0552D()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BE83DA04E704823D_F03D65489AA0552D_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BE83DA04E704823D_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
