#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/BindingPointSelector.h"
#include "unitysdk/miHoYo/HYG/DOActionClipConfigBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_DOANIMATION_DONOISECLIPCONFIG_GET_BINDINGPOINTSELECTOR_OFFSET UNITYSDK_OFFSET(0x895E470)
#define MIHOYO_HYG_DOANIMATION_DONOISECLIPCONFIG_GET_NOISEBEHAVIORID_OFFSET UNITYSDK_OFFSET(0x895E350)
#define MIHOYO_HYG_DOANIMATION_DONOISECLIPCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x895E370)
#define MIHOYO_HYG_DOANIMATION_DONOISECLIPCONFIG_SET_BINDINGPOINTSELECTOR_OFFSET UNITYSDK_OFFSET(0x895E4A0)
#define MIHOYO_HYG_DOANIMATION_DONOISECLIPCONFIG_SET_NOISEBEHAVIORID_OFFSET UNITYSDK_OFFSET(0x895E4C0)
#define MIHOYO_HYG_DOANIMATION_DONOISECLIPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x895E4D0)
#define MIHOYO_HYG_DOANIMATION_DONOISECLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x895E360)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DONoiseClipConfig_TypeDefinitionIndex = 19892;

	class DONoiseClipConfig : public ::miHoYo::HYG::DOActionClipConfigBase
	{
	public:
		::miHoYo::HYG::Entities::BindingPointSelector _BindingPointSelector_k__BackingField; // 0x38
		::System::UInt32 _NoiseBehaviorId_k__BackingField; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DONOISECLIPCONFIG__CTOR_OFFSET))(this);
		}

		::System::UInt32 get_NoiseBehaviorId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DONOISECLIPCONFIG_GET_NOISEBEHAVIORID_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DONOISECLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DONOISECLIPCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::Entities::BindingPointSelector get_BindingPointSelector()
		{
			return ((::miHoYo::HYG::Entities::BindingPointSelector(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DONOISECLIPCONFIG_GET_BINDINGPOINTSELECTOR_OFFSET))(this);
		}

		::System::Void set_BindingPointSelector(::miHoYo::HYG::Entities::BindingPointSelector E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::BindingPointSelector))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DONOISECLIPCONFIG_SET_BINDINGPOINTSELECTOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NoiseBehaviorId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DONOISECLIPCONFIG_SET_NOISEBEHAVIORID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
