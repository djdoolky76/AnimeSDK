#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }
namespace System { template <typename T> class Func_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F6D1D028694B3D9D_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAA55840)
#define F6D1D028694B3D9D__CTOR_OFFSET UNITYSDK_OFFSET(0xAA55810)

inline static constexpr unsigned int F6D1D028694B3D9D_TypeDefinitionIndex = 3857;

struct alignas(8) F6D1D028694B3D9D
{
	::System::Action* E27FDB6CD710A160; // 0x10
	::System::Action* E59610097F3F05B4; // 0x18
	::System::UInt64 E16A54965DF5FA81; // 0x20
	::System::Single A6192ED9E9F362A3; // 0x28
	::System::Boolean E4DD826DCC1CA1C0; // 0x2C
	::System::Byte _padding0[0x3];
	::System::Func_1<::System::Boolean>* EB8FB923C684FF89; // 0x30

	::System::Void _ctor(::System::Action* E27FDB6CD710A160, ::System::Action* E59610097F3F05B4, ::System::UInt64 ABA6EDC73B55A960, ::System::Single A6192ED9E9F362A3, ::System::Boolean E4DD826DCC1CA1C0, ::System::Func_1<::System::Boolean>* EB8FB923C684FF89)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Action*, ::System::UInt64, ::System::Single, ::System::Boolean, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + F6D1D028694B3D9D__CTOR_OFFSET))(this, E27FDB6CD710A160, E59610097F3F05B4, ABA6EDC73B55A960, A6192ED9E9F362A3, E4DD826DCC1CA1C0, EB8FB923C684FF89);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F6D1D028694B3D9D_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
