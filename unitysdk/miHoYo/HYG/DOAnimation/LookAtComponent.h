#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/IKComponent.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_DOANIMATION_LOOKATCOMPONENT_GET_LOOKATDIR_OFFSET UNITYSDK_OFFSET(0xC391020)
#define MIHOYO_HYG_DOANIMATION_LOOKATCOMPONENT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC390F70)
#define MIHOYO_HYG_DOANIMATION_LOOKATCOMPONENT_SET_LOOKATDIR_OFFSET UNITYSDK_OFFSET(0xC390F60)
#define MIHOYO_HYG_DOANIMATION_LOOKATCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xC391040)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int LookAtComponent_TypeDefinitionIndex = 12571;

	class LookAtComponent : public ::miHoYo::HYG::DOAnimation::IKComponent
	{
	public:
		::UnityEngine::Vector3 _LookAtDir_k__BackingField; // 0x18
		::System::Single configWeight; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_LOOKATCOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Void set_LookAtDir(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_LOOKATCOMPONENT_SET_LOOKATDIR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_LOOKATCOMPONENT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::UnityEngine::Vector3 get_LookAtDir()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_LOOKATCOMPONENT_GET_LOOKATDIR_OFFSET))(this);
		}
	};
}
