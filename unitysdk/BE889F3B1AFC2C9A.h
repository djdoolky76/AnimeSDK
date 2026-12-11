#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BE889F3B1AFC2C9A_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB146E00)
#define BE889F3B1AFC2C9A_B4270580750F40AE_OFFSET UNITYSDK_OFFSET(0xB146FA0)
#define BE889F3B1AFC2C9A_BA416DE6A664B5C3_OFFSET UNITYSDK_OFFSET(0xB146D60)
#define BE889F3B1AFC2C9A_E206D0A77B1413BF_OFFSET UNITYSDK_OFFSET(0xB146F90)
#define BE889F3B1AFC2C9A__CTOR_OFFSET UNITYSDK_OFFSET(0xB146DF0)

inline static constexpr unsigned int BE889F3B1AFC2C9A_TypeDefinitionIndex = 6470;

struct alignas(8) BE889F3B1AFC2C9A
{
	::System::String* B343A1F70D805FCB; // 0x10

	::System::Void _ctor(::System::String* AC144F84C54C6352)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BE889F3B1AFC2C9A__CTOR_OFFSET))(this, AC144F84C54C6352);
	}

	/*
	static ::BE889F3B1AFC2C9A BA416DE6A664B5C3()
	{
		return ((::BE889F3B1AFC2C9A(*)())((::PBYTE)hIl2Cpp + BE889F3B1AFC2C9A_BA416DE6A664B5C3_OFFSET))();
	}
	*/

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BE889F3B1AFC2C9A_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::String* E206D0A77B1413BF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BE889F3B1AFC2C9A_E206D0A77B1413BF_OFFSET))(this);
	}

	::System::Void B4270580750F40AE(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BE889F3B1AFC2C9A_B4270580750F40AE_OFFSET))(this, E195662459BB85EA);
	}
};
