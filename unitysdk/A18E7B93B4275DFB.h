#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractionHandle.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A18E7B93B4275DFB_A32FE79259A7334D_OFFSET UNITYSDK_OFFSET(0xBC42390)
#define A18E7B93B4275DFB_A4F72DA5BA220E5E_OFFSET UNITYSDK_OFFSET(0xBC423C0)
#define A18E7B93B4275DFB_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBC42200)
#define A18E7B93B4275DFB_A8FF712B045CFF36_OFFSET UNITYSDK_OFFSET(0xBC423B0)
#define A18E7B93B4275DFB_B63D7D4BDB31A077_OFFSET UNITYSDK_OFFSET(0xBC42380)
#define A18E7B93B4275DFB_E56751405DC5FC94_OFFSET UNITYSDK_OFFSET(0xBC421F0)
#define A18E7B93B4275DFB_EAE65E5C79DE3181_OFFSET UNITYSDK_OFFSET(0xBC423A0)
#define A18E7B93B4275DFB__CTOR_OFFSET UNITYSDK_OFFSET(0xBC421E0)

inline static constexpr unsigned int A18E7B93B4275DFB_TypeDefinitionIndex = 10353;

struct alignas(8) A18E7B93B4275DFB
{
	::System::Boolean E58F21C24F4CFC23; // 0x10
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::Entities::InteractionHandle B1E8F90DE7EE71AA; // 0x14
	::System::Action_2<::miHoYo::HYG::Entities::InteractionHandle, ::System::Boolean>* B8DE076F1603CD59; // 0x18

	::System::Void _ctor(::System::Boolean B811794FFF463A4D, ::miHoYo::HYG::Entities::InteractionHandle E60C781D5FF2FD9B, ::System::Action_2<::miHoYo::HYG::Entities::InteractionHandle, ::System::Boolean>* BC809350E7699DCA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::miHoYo::HYG::Entities::InteractionHandle, ::System::Action_2<::miHoYo::HYG::Entities::InteractionHandle, ::System::Boolean>*))((::PBYTE)hIl2Cpp + A18E7B93B4275DFB__CTOR_OFFSET))(this, B811794FFF463A4D, E60C781D5FF2FD9B, BC809350E7699DCA);
	}

	::System::Boolean E56751405DC5FC94()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A18E7B93B4275DFB_E56751405DC5FC94_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A18E7B93B4275DFB_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B63D7D4BDB31A077(::System::Action_2<::miHoYo::HYG::Entities::InteractionHandle, ::System::Boolean>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::miHoYo::HYG::Entities::InteractionHandle, ::System::Boolean>*))((::PBYTE)hIl2Cpp + A18E7B93B4275DFB_B63D7D4BDB31A077_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::InteractionHandle A32FE79259A7334D()
	{
		return ((::miHoYo::HYG::Entities::InteractionHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + A18E7B93B4275DFB_A32FE79259A7334D_OFFSET))(this);
	}

	::System::Void EAE65E5C79DE3181(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A18E7B93B4275DFB_EAE65E5C79DE3181_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A8FF712B045CFF36(::miHoYo::HYG::Entities::InteractionHandle E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::InteractionHandle))((::PBYTE)hIl2Cpp + A18E7B93B4275DFB_A8FF712B045CFF36_OFFSET))(this, E195662459BB85EA);
	}

	::System::Action_2<::miHoYo::HYG::Entities::InteractionHandle, ::System::Boolean>* A4F72DA5BA220E5E()
	{
		return ((::System::Action_2<::miHoYo::HYG::Entities::InteractionHandle, ::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A18E7B93B4275DFB_A4F72DA5BA220E5E_OFFSET))(this);
	}
};
