#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_HYGCONSTANTS_CROPDISPLAYOVERRIDE_GET_OFFSETZ_OFFSET UNITYSDK_OFFSET(0x7297B50)
#define MIHOYO_HYG_HYGCONSTANTS_CROPDISPLAYOVERRIDE_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x7297B00)
#define MIHOYO_HYG_HYGCONSTANTS_CROPDISPLAYOVERRIDE_GET_SCALE_OFFSET UNITYSDK_OFFSET(0x7297B30)
#define MIHOYO_HYG_HYGCONSTANTS_CROPDISPLAYOVERRIDE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x7297B70)
#define MIHOYO_HYG_HYGCONSTANTS_CROPDISPLAYOVERRIDE_SET_OFFSETZ_OFFSET UNITYSDK_OFFSET(0x7297B60)
#define MIHOYO_HYG_HYGCONSTANTS_CROPDISPLAYOVERRIDE_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0x7297B20)
#define MIHOYO_HYG_HYGCONSTANTS_CROPDISPLAYOVERRIDE_SET_SCALE_OFFSET UNITYSDK_OFFSET(0x7297B40)
#define MIHOYO_HYG_HYGCONSTANTS_CROPDISPLAYOVERRIDE__CTOR_OFFSET UNITYSDK_OFFSET(0x7297C60)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HYGConstants_CropDisplayOverride_TypeDefinitionIndex = 36854;

	class HYGConstants_CropDisplayOverride : public ::System::Object
	{
	public:
		::System::Single _OffsetZ_k__BackingField; // 0x10
		::System::Single _Scale_k__BackingField; // 0x14
		::UnityEngine::Vector3 _Rotation_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_CROPDISPLAYOVERRIDE__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_Rotation()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_CROPDISPLAYOVERRIDE_GET_ROTATION_OFFSET))(this);
		}

		::System::Void set_Rotation(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_CROPDISPLAYOVERRIDE_SET_ROTATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_Scale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_CROPDISPLAYOVERRIDE_GET_SCALE_OFFSET))(this);
		}

		::System::Void set_Scale(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_CROPDISPLAYOVERRIDE_SET_SCALE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_OffsetZ()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_CROPDISPLAYOVERRIDE_GET_OFFSETZ_OFFSET))(this);
		}

		::System::Void set_OffsetZ(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_CROPDISPLAYOVERRIDE_SET_OFFSETZ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_CROPDISPLAYOVERRIDE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
