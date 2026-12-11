#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BF7EEAD64E10E367.h"
#include "unitysdk/System/ValueType.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A12F01E325E3E5AA_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x86B0540)
#define A12F01E325E3E5AA_EF59B34202EB87AF_OFFSET UNITYSDK_OFFSET(0x86B08B0)
#define A12F01E325E3E5AA_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0x86B0470)
#define A12F01E325E3E5AA__CCTOR_OFFSET UNITYSDK_OFFSET(0x86B0960)

inline static constexpr unsigned int A12F01E325E3E5AA_TypeDefinitionIndex = 1916;

struct alignas(4) A12F01E325E3E5AA
{
	static ::System::Action_1<::System::UInt64>** StaticGet_F7C3145C5CC373C3()
	{
		return (::System::Action_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(A12F01E325E3E5AA_TypeDefinitionIndex)->GetStaticField(0x6410, 2);
	}
	static ::System::UInt64* StaticGet_E5B4B68B46CCDA8D()
	{
		return (::System::UInt64*)Il2CppClass::FromTypeDefinitionIndex(A12F01E325E3E5AA_TypeDefinitionIndex)->GetStaticField(0x2ED0, 1);
	}
	::BF7EEAD64E10E367 A0246B927A811A5B; // 0x10

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A12F01E325E3E5AA__CCTOR_OFFSET))();
	}

	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A12F01E325E3E5AA_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::System::UInt64& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::System::UInt64&))((::PBYTE)hIl2Cpp + A12F01E325E3E5AA_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	static ::System::Void EF59B34202EB87AF(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + A12F01E325E3E5AA_EF59B34202EB87AF_OFFSET))(FACD45542242DFC4);
	}
};
