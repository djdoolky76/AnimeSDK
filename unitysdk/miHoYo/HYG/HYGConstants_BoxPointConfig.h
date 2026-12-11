#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_HYGCONSTANTS_BOXPOINTCONFIG_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x7297980)
#define MIHOYO_HYG_HYGCONSTANTS_BOXPOINTCONFIG_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x72979B0)
#define MIHOYO_HYG_HYGCONSTANTS_BOXPOINTCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x72979E0)
#define MIHOYO_HYG_HYGCONSTANTS_BOXPOINTCONFIG_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x72979A0)
#define MIHOYO_HYG_HYGCONSTANTS_BOXPOINTCONFIG_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0x72979D0)
#define MIHOYO_HYG_HYGCONSTANTS_BOXPOINTCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x7297AD0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HYGConstants_BoxPointConfig_TypeDefinitionIndex = 36853;

	class HYGConstants_BoxPointConfig : public ::System::Object
	{
	public:
		::UnityEngine::Vector3 _Position_k__BackingField; // 0x10
		::UnityEngine::Vector3 _Rotation_k__BackingField; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_BOXPOINTCONFIG__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_Position()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_BOXPOINTCONFIG_GET_POSITION_OFFSET))(this);
		}

		::System::Void set_Position(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_BOXPOINTCONFIG_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_Rotation()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_BOXPOINTCONFIG_GET_ROTATION_OFFSET))(this);
		}

		::System::Void set_Rotation(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_BOXPOINTCONFIG_SET_ROTATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_BOXPOINTCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
