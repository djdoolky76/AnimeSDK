#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/BindingPointSelector.h"
#include "unitysdk/miHoYo/HYG/DOActionClipConfigBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_DOANIMATION_DOATTACHINTERACTABLECLIPCONFIG_GET_INTERACTABLEBINDINGPOINT_OFFSET UNITYSDK_OFFSET(0xA246C60)
#define MIHOYO_HYG_DOANIMATION_DOATTACHINTERACTABLECLIPCONFIG_GET_OWNERBINDINGPOINT_OFFSET UNITYSDK_OFFSET(0xA246E40)
#define MIHOYO_HYG_DOANIMATION_DOATTACHINTERACTABLECLIPCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA246C90)
#define MIHOYO_HYG_DOANIMATION_DOATTACHINTERACTABLECLIPCONFIG_SET_INTERACTABLEBINDINGPOINT_OFFSET UNITYSDK_OFFSET(0xA246E10)
#define MIHOYO_HYG_DOANIMATION_DOATTACHINTERACTABLECLIPCONFIG_SET_OWNERBINDINGPOINT_OFFSET UNITYSDK_OFFSET(0xA246DF0)
#define MIHOYO_HYG_DOANIMATION_DOATTACHINTERACTABLECLIPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA246DD0)
#define MIHOYO_HYG_DOANIMATION_DOATTACHINTERACTABLECLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA246E70)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAttachInteractableClipConfig_TypeDefinitionIndex = 24278;

	class DOAttachInteractableClipConfig : public ::miHoYo::HYG::DOActionClipConfigBase
	{
	public:
		::miHoYo::HYG::Entities::BindingPointSelector _OwnerBindingPoint_k__BackingField; // 0x38
		::miHoYo::HYG::Entities::BindingPointSelector _InteractableBindingPoint_k__BackingField; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOATTACHINTERACTABLECLIPCONFIG__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::BindingPointSelector get_InteractableBindingPoint()
		{
			return ((::miHoYo::HYG::Entities::BindingPointSelector(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOATTACHINTERACTABLECLIPCONFIG_GET_INTERACTABLEBINDINGPOINT_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOATTACHINTERACTABLECLIPCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void set_OwnerBindingPoint(::miHoYo::HYG::Entities::BindingPointSelector E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::BindingPointSelector))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOATTACHINTERACTABLECLIPCONFIG_SET_OWNERBINDINGPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_InteractableBindingPoint(::miHoYo::HYG::Entities::BindingPointSelector E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::BindingPointSelector))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOATTACHINTERACTABLECLIPCONFIG_SET_INTERACTABLEBINDINGPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Entities::BindingPointSelector get_OwnerBindingPoint()
		{
			return ((::miHoYo::HYG::Entities::BindingPointSelector(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOATTACHINTERACTABLECLIPCONFIG_GET_OWNERBINDINGPOINT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOATTACHINTERACTABLECLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
