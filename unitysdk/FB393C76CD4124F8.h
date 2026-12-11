#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskHandle.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FB393C76CD4124F8_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB7CAEA0)
#define FB393C76CD4124F8_A95CCEC28807FD48_OFFSET UNITYSDK_OFFSET(0xB7CAE90)
#define FB393C76CD4124F8_EC8537A73028CED1_OFFSET UNITYSDK_OFFSET(0xB7CB160)
#define FB393C76CD4124F8_F44D8832DE35924F_OFFSET UNITYSDK_OFFSET(0xB7CB180)
#define FB393C76CD4124F8_F53465432B9EB664_OFFSET UNITYSDK_OFFSET(0xB7CB090)
#define FB393C76CD4124F8_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0xB7CB0A0)
#define FB393C76CD4124F8__CTOR_OFFSET UNITYSDK_OFFSET(0xB7CB170)

inline static constexpr unsigned int FB393C76CD4124F8_TypeDefinitionIndex = 8879;

struct alignas(8) FB393C76CD4124F8
{
	::System::Single ABE7518B0BA1FD91; // 0x10
	::System::Byte _padding0[0x4];
	::System::Action_1<::System::Boolean>* B19CB634BDE91A15; // 0x18

	::System::Void _ctor(::System::Single A0A51020A0F61CD3, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + FB393C76CD4124F8__CTOR_OFFSET))(this, A0A51020A0F61CD3, B3D271288425E9AB);
	}

	::System::Void A95CCEC28807FD48(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FB393C76CD4124F8_A95CCEC28807FD48_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::MoveTaskHandle& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::miHoYo::HYG::Entities::MoveTaskHandle&))((::PBYTE)hIl2Cpp + FB393C76CD4124F8_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	::System::Action_1<::System::Boolean>* F53465432B9EB664()
	{
		return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FB393C76CD4124F8_F53465432B9EB664_OFFSET))(this);
	}

	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FB393C76CD4124F8_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void EC8537A73028CED1(::System::Action_1<::System::Boolean>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + FB393C76CD4124F8_EC8537A73028CED1_OFFSET))(this, E195662459BB85EA);
	}

	::System::Single F44D8832DE35924F()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FB393C76CD4124F8_F44D8832DE35924F_OFFSET))(this);
	}
};
