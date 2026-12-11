#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"
#include "unitysdk/miHoYo/HYG/VfxBindResult.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FE8B46F3C0020057_A32FE79259A7334D_OFFSET UNITYSDK_OFFSET(0xB305870)
#define FE8B46F3C0020057_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB305610)
#define FE8B46F3C0020057_A8FF712B045CFF36_OFFSET UNITYSDK_OFFSET(0xB305860)
#define FE8B46F3C0020057_A939C3AC7C18407B_OFFSET UNITYSDK_OFFSET(0xB305840)
#define FE8B46F3C0020057_BDCB4A77C76BD62E_OFFSET UNITYSDK_OFFSET(0xB305850)
#define FE8B46F3C0020057__CTOR_OFFSET UNITYSDK_OFFSET(0xB305830)

inline static constexpr unsigned int FE8B46F3C0020057_TypeDefinitionIndex = 7107;

struct alignas(8) FE8B46F3C0020057
{
	::miHoYo::HYG::VFXHandle B1E8F90DE7EE71AA; // 0x10
	::System::Action_2<::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::VfxBindResult>* EB6CEBADAE1C7A9D; // 0x20

	::System::Void _ctor(::miHoYo::HYG::VFXHandle E60C781D5FF2FD9B, ::System::Action_2<::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::VfxBindResult>* E49A4D14513836D4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::VFXHandle, ::System::Action_2<::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::VfxBindResult>*))((::PBYTE)hIl2Cpp + FE8B46F3C0020057__CTOR_OFFSET))(this, E60C781D5FF2FD9B, E49A4D14513836D4);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FE8B46F3C0020057_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Action_2<::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::VfxBindResult>* A939C3AC7C18407B()
	{
		return ((::System::Action_2<::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::VfxBindResult>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FE8B46F3C0020057_A939C3AC7C18407B_OFFSET))(this);
	}

	::System::Void BDCB4A77C76BD62E(::System::Action_2<::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::VfxBindResult>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::VfxBindResult>*))((::PBYTE)hIl2Cpp + FE8B46F3C0020057_BDCB4A77C76BD62E_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A8FF712B045CFF36(::miHoYo::HYG::VFXHandle E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::VFXHandle))((::PBYTE)hIl2Cpp + FE8B46F3C0020057_A8FF712B045CFF36_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::VFXHandle A32FE79259A7334D()
	{
		return ((::miHoYo::HYG::VFXHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + FE8B46F3C0020057_A32FE79259A7334D_OFFSET))(this);
	}
};
