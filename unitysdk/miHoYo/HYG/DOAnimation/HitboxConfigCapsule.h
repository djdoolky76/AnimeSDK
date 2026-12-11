#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/HitboxConfig.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/HitboxConfigCapsule_Axis.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_DOANIMATION_HITBOXCONFIGCAPSULE_GET_CENTER_OFFSET UNITYSDK_OFFSET(0xB9BB470)
#define MIHOYO_HYG_DOANIMATION_HITBOXCONFIGCAPSULE_GET_DIRECTION_OFFSET UNITYSDK_OFFSET(0xB9BB460)
#define MIHOYO_HYG_DOANIMATION_HITBOXCONFIGCAPSULE_GET_HEIGHTAXIS_OFFSET UNITYSDK_OFFSET(0xB9BB3D0)
#define MIHOYO_HYG_DOANIMATION_HITBOXCONFIGCAPSULE_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0xB9BB350)
#define MIHOYO_HYG_DOANIMATION_HITBOXCONFIGCAPSULE_GET_RADIUS_OFFSET UNITYSDK_OFFSET(0xB9BB440)
#define MIHOYO_HYG_DOANIMATION_HITBOXCONFIGCAPSULE_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0xB9BB3C0)
#define MIHOYO_HYG_DOANIMATION_HITBOXCONFIGCAPSULE_GET_SOCKETNAME_OFFSET UNITYSDK_OFFSET(0xB9BB360)
#define MIHOYO_HYG_DOANIMATION_HITBOXCONFIGCAPSULE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB9BB490)
#define MIHOYO_HYG_DOANIMATION_HITBOXCONFIGCAPSULE_SET_CENTER_OFFSET UNITYSDK_OFFSET(0xB9BB450)
#define MIHOYO_HYG_DOANIMATION_HITBOXCONFIGCAPSULE_SET_DIRECTION_OFFSET UNITYSDK_OFFSET(0xB9BB330)
#define MIHOYO_HYG_DOANIMATION_HITBOXCONFIGCAPSULE_SET_HEIGHT_OFFSET UNITYSDK_OFFSET(0xB9BB340)
#define MIHOYO_HYG_DOANIMATION_HITBOXCONFIGCAPSULE_SET_RADIUS_OFFSET UNITYSDK_OFFSET(0xB9BB300)
#define MIHOYO_HYG_DOANIMATION_HITBOXCONFIGCAPSULE_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0xB9BB320)
#define MIHOYO_HYG_DOANIMATION_HITBOXCONFIGCAPSULE_SET_SOCKETNAME_OFFSET UNITYSDK_OFFSET(0xB9BB370)
#define MIHOYO_HYG_DOANIMATION_HITBOXCONFIGCAPSULE__CTOR_OFFSET UNITYSDK_OFFSET(0xB9BB380)
#define MIHOYO_HYG_DOANIMATION_HITBOXCONFIGCAPSULE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB9BB310)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int HitboxConfigCapsule_TypeDefinitionIndex = 1052;

	class HitboxConfigCapsule : public ::miHoYo::HYG::DOAnimation::HitboxConfig
	{
	public:
		::System::String* _SocketName_k__BackingField; // 0x18
		::UnityEngine::Vector3 _Center_k__BackingField; // 0x20
		::UnityEngine::Quaternion _Rotation_k__BackingField; // 0x2C
		::System::Single _Radius_k__BackingField; // 0x3C
		::System::Single _Height_k__BackingField; // 0x40
		::miHoYo::HYG::DOAnimation::HitboxConfigCapsule_Axis _Direction_k__BackingField; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITBOXCONFIGCAPSULE__CTOR_OFFSET))(this);
		}

		::System::Void set_Radius(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITBOXCONFIGCAPSULE_SET_RADIUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITBOXCONFIGCAPSULE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void set_Rotation(::UnityEngine::Quaternion E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITBOXCONFIGCAPSULE_SET_ROTATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Direction(::miHoYo::HYG::DOAnimation::HitboxConfigCapsule_Axis E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::HitboxConfigCapsule_Axis))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITBOXCONFIGCAPSULE_SET_DIRECTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Height(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITBOXCONFIGCAPSULE_SET_HEIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_Height()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITBOXCONFIGCAPSULE_GET_HEIGHT_OFFSET))(this);
		}

		::System::String* get_SocketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITBOXCONFIGCAPSULE_GET_SOCKETNAME_OFFSET))(this);
		}

		::System::Void set_SocketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITBOXCONFIGCAPSULE_SET_SOCKETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Quaternion get_Rotation()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITBOXCONFIGCAPSULE_GET_ROTATION_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_HeightAxis()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITBOXCONFIGCAPSULE_GET_HEIGHTAXIS_OFFSET))(this);
		}

		::System::Single get_Radius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITBOXCONFIGCAPSULE_GET_RADIUS_OFFSET))(this);
		}

		::System::Void set_Center(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITBOXCONFIGCAPSULE_SET_CENTER_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::DOAnimation::HitboxConfigCapsule_Axis get_Direction()
		{
			return ((::miHoYo::HYG::DOAnimation::HitboxConfigCapsule_Axis(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITBOXCONFIGCAPSULE_GET_DIRECTION_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_Center()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITBOXCONFIGCAPSULE_GET_CENTER_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITBOXCONFIGCAPSULE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
