#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FB606731043CA770.h"
#include "unitysdk/System/ValueType.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AAEC38503A7E70B4_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD189860)
#define AAEC38503A7E70B4_E56751405DC5FC94_OFFSET UNITYSDK_OFFSET(0xD189850)
#define AAEC38503A7E70B4_EAE65E5C79DE3181_OFFSET UNITYSDK_OFFSET(0xD189840)
#define AAEC38503A7E70B4_EC8537A73028CED1_OFFSET UNITYSDK_OFFSET(0xD189830)
#define AAEC38503A7E70B4_F53465432B9EB664_OFFSET UNITYSDK_OFFSET(0xD189820)
#define AAEC38503A7E70B4__CTOR_OFFSET UNITYSDK_OFFSET(0xD17D060)

inline static constexpr unsigned int AAEC38503A7E70B4_TypeDefinitionIndex = 17517;

struct alignas(8) AAEC38503A7E70B4
{
	::System::Action_1<::FB606731043CA770>* B19CB634BDE91A15; // 0x10
	::System::Boolean E58F21C24F4CFC23; // 0x18

	::System::Void _ctor(::System::Action_1<::FB606731043CA770>* B3D271288425E9AB, ::System::Boolean B811794FFF463A4D)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::FB606731043CA770>*, ::System::Boolean))((::PBYTE)hIl2Cpp + AAEC38503A7E70B4__CTOR_OFFSET))(this, B3D271288425E9AB, B811794FFF463A4D);
	}

	::System::Action_1<::FB606731043CA770>* F53465432B9EB664()
	{
		return ((::System::Action_1<::FB606731043CA770>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAEC38503A7E70B4_F53465432B9EB664_OFFSET))(this);
	}

	::System::Void EC8537A73028CED1(::System::Action_1<::FB606731043CA770>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::FB606731043CA770>*))((::PBYTE)hIl2Cpp + AAEC38503A7E70B4_EC8537A73028CED1_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void EAE65E5C79DE3181(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AAEC38503A7E70B4_EAE65E5C79DE3181_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean E56751405DC5FC94()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AAEC38503A7E70B4_E56751405DC5FC94_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AAEC38503A7E70B4_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
