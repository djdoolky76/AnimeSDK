#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B9C832821FA23256_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAF84470)
#define B9C832821FA23256_E56751405DC5FC94_OFFSET UNITYSDK_OFFSET(0xAF84430)
#define B9C832821FA23256_EAE65E5C79DE3181_OFFSET UNITYSDK_OFFSET(0xAF84460)
#define B9C832821FA23256_EC8537A73028CED1_OFFSET UNITYSDK_OFFSET(0xAF84420)
#define B9C832821FA23256_F53465432B9EB664_OFFSET UNITYSDK_OFFSET(0xAF84450)
#define B9C832821FA23256__CTOR_OFFSET UNITYSDK_OFFSET(0xAF84440)

inline static constexpr unsigned int B9C832821FA23256_TypeDefinitionIndex = 5667;

struct alignas(8) B9C832821FA23256
{
	::System::Action_1<::System::Boolean>* B19CB634BDE91A15; // 0x10
	::System::Boolean E58F21C24F4CFC23; // 0x18

	::System::Void _ctor(::System::Action_1<::System::Boolean>* B3D271288425E9AB, ::System::Boolean B811794FFF463A4D)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*, ::System::Boolean))((::PBYTE)hIl2Cpp + B9C832821FA23256__CTOR_OFFSET))(this, B3D271288425E9AB, B811794FFF463A4D);
	}

	::System::Void EC8537A73028CED1(::System::Action_1<::System::Boolean>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + B9C832821FA23256_EC8537A73028CED1_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean E56751405DC5FC94()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B9C832821FA23256_E56751405DC5FC94_OFFSET))(this);
	}

	::System::Action_1<::System::Boolean>* F53465432B9EB664()
	{
		return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B9C832821FA23256_F53465432B9EB664_OFFSET))(this);
	}

	::System::Void EAE65E5C79DE3181(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B9C832821FA23256_EAE65E5C79DE3181_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B9C832821FA23256_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
