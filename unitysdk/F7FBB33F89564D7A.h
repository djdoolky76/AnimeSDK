#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F7FBB33F89564D7A_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBBC85D0)
#define F7FBB33F89564D7A_EC8537A73028CED1_OFFSET UNITYSDK_OFFSET(0xBBC8780)
#define F7FBB33F89564D7A_F53465432B9EB664_OFFSET UNITYSDK_OFFSET(0xBBC8770)
#define F7FBB33F89564D7A__CTOR_OFFSET UNITYSDK_OFFSET(0xBBC8760)

inline static constexpr unsigned int F7FBB33F89564D7A_TypeDefinitionIndex = 10251;

struct alignas(8) F7FBB33F89564D7A
{
	::System::Action* B19CB634BDE91A15; // 0x10

	::System::Void _ctor(::System::Action* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + F7FBB33F89564D7A__CTOR_OFFSET))(this, B3D271288425E9AB);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F7FBB33F89564D7A_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Action* F53465432B9EB664()
	{
		return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + F7FBB33F89564D7A_F53465432B9EB664_OFFSET))(this);
	}

	::System::Void EC8537A73028CED1(::System::Action* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + F7FBB33F89564D7A_EC8537A73028CED1_OFFSET))(this, E195662459BB85EA);
	}
};
