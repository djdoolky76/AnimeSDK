#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/HitEffectConfig.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace miHoYo { template <typename T> class AssetPicker_1; }
namespace miHoYo::HYG::DOAnimation { class HitEffect; }

#define MIHOYO_HYG_DOANIMATION_HITEFFECTCONFIGPLAYONESHOTVFX_CREATERUNTIMEEFFECT_OFFSET UNITYSDK_OFFSET(0xC724A20)
#define MIHOYO_HYG_DOANIMATION_HITEFFECTCONFIGPLAYONESHOTVFX_GET_NORMALINWORLDSPACE_OFFSET UNITYSDK_OFFSET(0xC724890)
#define MIHOYO_HYG_DOANIMATION_HITEFFECTCONFIGPLAYONESHOTVFX_GET_OVERRIDENORMAL_OFFSET UNITYSDK_OFFSET(0xC724B40)
#define MIHOYO_HYG_DOANIMATION_HITEFFECTCONFIGPLAYONESHOTVFX_GET_VFXPATH_OFFSET UNITYSDK_OFFSET(0xC724A00)
#define MIHOYO_HYG_DOANIMATION_HITEFFECTCONFIGPLAYONESHOTVFX_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC7248D0)
#define MIHOYO_HYG_DOANIMATION_HITEFFECTCONFIGPLAYONESHOTVFX_SET_NORMALINWORLDSPACE_OFFSET UNITYSDK_OFFSET(0xC724B20)
#define MIHOYO_HYG_DOANIMATION_HITEFFECTCONFIGPLAYONESHOTVFX_SET_OVERRIDENORMAL_OFFSET UNITYSDK_OFFSET(0xC724B30)
#define MIHOYO_HYG_DOANIMATION_HITEFFECTCONFIGPLAYONESHOTVFX__CTOR_OFFSET UNITYSDK_OFFSET(0xC7248B0)
#define MIHOYO_HYG_DOANIMATION_HITEFFECTCONFIGPLAYONESHOTVFX___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC724B50)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int HitEffectConfigPlayOneshotVfx_TypeDefinitionIndex = 13973;

	class HitEffectConfigPlayOneshotVfx : public ::miHoYo::HYG::DOAnimation::HitEffectConfig
	{
	public:
		::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>* _vfx; // 0x10
		::System::Boolean _OverrideNormal_k__BackingField; // 0x18
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 _NormalInWorldSpace_k__BackingField; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITEFFECTCONFIGPLAYONESHOTVFX__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_NormalInWorldSpace()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITEFFECTCONFIGPLAYONESHOTVFX_GET_NORMALINWORLDSPACE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITEFFECTCONFIGPLAYONESHOTVFX_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_VfxPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITEFFECTCONFIGPLAYONESHOTVFX_GET_VFXPATH_OFFSET))(this);
		}

		::miHoYo::HYG::DOAnimation::HitEffect* CreateRuntimeEffect()
		{
			return ((::miHoYo::HYG::DOAnimation::HitEffect*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITEFFECTCONFIGPLAYONESHOTVFX_CREATERUNTIMEEFFECT_OFFSET))(this);
		}

		::System::Void set_NormalInWorldSpace(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITEFFECTCONFIGPLAYONESHOTVFX_SET_NORMALINWORLDSPACE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_OverrideNormal(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITEFFECTCONFIGPLAYONESHOTVFX_SET_OVERRIDENORMAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_OverrideNormal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITEFFECTCONFIGPLAYONESHOTVFX_GET_OVERRIDENORMAL_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITEFFECTCONFIGPLAYONESHOTVFX___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
