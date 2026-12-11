#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/BindingPointSelector.h"
#include "unitysdk/miHoYo/HYG/DOActionClipConfigBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIPCONFIG_DURATION_OFFSET UNITYSDK_OFFSET(0xB376BA0)
#define MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIPCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB3769D0)
#define MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIPCONFIG_ISLOOP_OFFSET UNITYSDK_OFFSET(0xB376CE0)
#define MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIPCONFIG_START_OFFSET UNITYSDK_OFFSET(0xB3768D0)
#define MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIPCONFIG_VALID_OFFSET UNITYSDK_OFFSET(0xB376C40)
#define MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB376970)
#define MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB376D80)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAutoRotateClipConfig_TypeDefinitionIndex = 7254;

	class DOAutoRotateClipConfig : public ::miHoYo::HYG::DOActionClipConfigBase
	{
	public:
		::miHoYo::HYG::Entities::BindingPointSelector bindingPointSelector; // 0x38
		::System::String* rotationPointSocketName; // 0x70
		::System::String* bindingPointSocketName; // 0x78
		::System::Single targetSpeed; // 0x80
		::UnityEngine::Vector3 rotationAxis; // 0x84
		::System::Boolean isLoop; // 0x90
		::System::Byte _padding0[0x3];
		::System::Single startSpeed; // 0x94
		::System::Single fadeInTime; // 0x98
		::System::Single fadeOutTime; // 0x9C
		::System::Int32 rotationDirection; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIPCONFIG__CTOR_OFFSET))(this);
		}

		::System::Single Start()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIPCONFIG_START_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIPCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Single Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIPCONFIG_DURATION_OFFSET))(this);
		}

		::System::Boolean Valid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIPCONFIG_VALID_OFFSET))(this);
		}

		::System::Boolean IsLoop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIPCONFIG_ISLOOP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAUTOROTATECLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
