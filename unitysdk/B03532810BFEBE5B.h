#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B89BE579FD6C6E6D.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"
#include "unitysdk/miHoYo/HYG/VfxBindResult.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B03532810BFEBE5B_A32FE79259A7334D_OFFSET UNITYSDK_OFFSET(0xCF6B8F0)
#define B03532810BFEBE5B_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCF6B630)
#define B03532810BFEBE5B_A8FF712B045CFF36_OFFSET UNITYSDK_OFFSET(0xCF6B930)
#define B03532810BFEBE5B_A939C3AC7C18407B_OFFSET UNITYSDK_OFFSET(0xCF6B8D0)
#define B03532810BFEBE5B_ACCAE41B2845E42C_OFFSET UNITYSDK_OFFSET(0xCF6B8B0)
#define B03532810BFEBE5B_BDCB4A77C76BD62E_OFFSET UNITYSDK_OFFSET(0xCF6B8E0)
#define B03532810BFEBE5B_FE316DB298B53021_OFFSET UNITYSDK_OFFSET(0xCF6B940)
#define B03532810BFEBE5B__CTOR_OFFSET UNITYSDK_OFFSET(0xCF6B900)

inline static constexpr unsigned int B03532810BFEBE5B_TypeDefinitionIndex = 16942;

struct alignas(8) B03532810BFEBE5B
{
	::miHoYo::HYG::VFXHandle B1E8F90DE7EE71AA; // 0x10
	::B89BE579FD6C6E6D EA793BD32A6A3ADD; // 0x20
	::System::Action_2<::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::VfxBindResult>* EB6CEBADAE1C7A9D; // 0x58

	::System::Void _ctor(::miHoYo::HYG::VFXHandle E60C781D5FF2FD9B, ::B89BE579FD6C6E6D BA08BE248A313259, ::System::Action_2<::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::VfxBindResult>* E49A4D14513836D4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::VFXHandle, ::B89BE579FD6C6E6D, ::System::Action_2<::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::VfxBindResult>*))((::PBYTE)hIl2Cpp + B03532810BFEBE5B__CTOR_OFFSET))(this, E60C781D5FF2FD9B, BA08BE248A313259, E49A4D14513836D4);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B03532810BFEBE5B_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void ACCAE41B2845E42C(::B89BE579FD6C6E6D E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::B89BE579FD6C6E6D))((::PBYTE)hIl2Cpp + B03532810BFEBE5B_ACCAE41B2845E42C_OFFSET))(this, E195662459BB85EA);
	}

	::System::Action_2<::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::VfxBindResult>* A939C3AC7C18407B()
	{
		return ((::System::Action_2<::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::VfxBindResult>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B03532810BFEBE5B_A939C3AC7C18407B_OFFSET))(this);
	}

	::System::Void BDCB4A77C76BD62E(::System::Action_2<::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::VfxBindResult>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::VfxBindResult>*))((::PBYTE)hIl2Cpp + B03532810BFEBE5B_BDCB4A77C76BD62E_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::VFXHandle A32FE79259A7334D()
	{
		return ((::miHoYo::HYG::VFXHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + B03532810BFEBE5B_A32FE79259A7334D_OFFSET))(this);
	}

	::System::Void A8FF712B045CFF36(::miHoYo::HYG::VFXHandle E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::VFXHandle))((::PBYTE)hIl2Cpp + B03532810BFEBE5B_A8FF712B045CFF36_OFFSET))(this, E195662459BB85EA);
	}

	::B89BE579FD6C6E6D FE316DB298B53021()
	{
		return ((::B89BE579FD6C6E6D(*)(::PVOID))((::PBYTE)hIl2Cpp + B03532810BFEBE5B_FE316DB298B53021_OFFSET))(this);
	}
};
