#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/VLB/CookieChannel.h"

namespace UnityEngine { class Texture; }
namespace VLB { class BeamGeometryHD; }
namespace VLB { class VolumetricLightBeamHD; }

#define VLB_VOLUMETRICCOOKIEHD_APPLYMATERIALPROPERTIES_OFFSET UNITYSDK_OFFSET(0x15354A30)
#define VLB_VOLUMETRICCOOKIEHD_AWAKE_OFFSET UNITYSDK_OFFSET(0x15354730)
#define VLB_VOLUMETRICCOOKIEHD_GET_CHANNEL_OFFSET UNITYSDK_OFFSET(0x15354560)
#define VLB_VOLUMETRICCOOKIEHD_GET_CONTRIBUTION_OFFSET UNITYSDK_OFFSET(0x15355090)
#define VLB_VOLUMETRICCOOKIEHD_GET_COOKIETEXTURE_OFFSET UNITYSDK_OFFSET(0x15355080)
#define VLB_VOLUMETRICCOOKIEHD_GET_NEGATIVE_OFFSET UNITYSDK_OFFSET(0x15354F00)
#define VLB_VOLUMETRICCOOKIEHD_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x15354550)
#define VLB_VOLUMETRICCOOKIEHD_GET_SCALE_OFFSET UNITYSDK_OFFSET(0x153550A0)
#define VLB_VOLUMETRICCOOKIEHD_GET_TRANSLATION_OFFSET UNITYSDK_OFFSET(0x153550B0)
#define VLB_VOLUMETRICCOOKIEHD_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x15354FE0)
#define VLB_VOLUMETRICCOOKIEHD_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0x153546A0)
#define VLB_VOLUMETRICCOOKIEHD_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x153548D0)
#define VLB_VOLUMETRICCOOKIEHD_ONENABLE_OFFSET UNITYSDK_OFFSET(0x15354570)
#define VLB_VOLUMETRICCOOKIEHD_SETDIRTY_OFFSET UNITYSDK_OFFSET(0x153544C0)
#define VLB_VOLUMETRICCOOKIEHD_SET_CHANNEL_OFFSET UNITYSDK_OFFSET(0x15354600)
#define VLB_VOLUMETRICCOOKIEHD_SET_CONTRIBUTION_OFFSET UNITYSDK_OFFSET(0x15354830)
#define VLB_VOLUMETRICCOOKIEHD_SET_COOKIETEXTURE_OFFSET UNITYSDK_OFFSET(0x15354340)
#define VLB_VOLUMETRICCOOKIEHD_SET_NEGATIVE_OFFSET UNITYSDK_OFFSET(0x15354DC0)
#define VLB_VOLUMETRICCOOKIEHD_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0x153550C0)
#define VLB_VOLUMETRICCOOKIEHD_SET_SCALE_OFFSET UNITYSDK_OFFSET(0x15354960)
#define VLB_VOLUMETRICCOOKIEHD_SET_TRANSLATION_OFFSET UNITYSDK_OFFSET(0x15354F10)
#define VLB_VOLUMETRICCOOKIEHD_START_OFFSET UNITYSDK_OFFSET(0x15354E60)
#define VLB_VOLUMETRICCOOKIEHD__CTOR_OFFSET UNITYSDK_OFFSET(0x153547A0)

namespace VLB
{
	inline static constexpr unsigned int VolumetricCookieHD_TypeDefinitionIndex = 59013;

	class VolumetricCookieHD : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::String* ClassName; // 0x0
		::System::Single m_Contribution; // 0x20
		::System::Byte _padding0[0x4];
		::UnityEngine::Texture* m_CookieTexture; // 0x28
		::VLB::CookieChannel m_Channel; // 0x30
		::System::Boolean m_Negative; // 0x34
		::System::Byte _padding1[0x3];
		::UnityEngine::Vector2 m_Translation; // 0x38
		::System::Single m_Rotation; // 0x40
		::UnityEngine::Vector2 m_Scale; // 0x44
		::System::Byte _padding2[0x4];
		::VLB::VolumetricLightBeamHD* m_Master; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICCOOKIEHD__CTOR_OFFSET))(this);
		}

		::System::Void set_cookieTexture(::UnityEngine::Texture* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICCOOKIEHD_SET_COOKIETEXTURE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_rotation()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICCOOKIEHD_GET_ROTATION_OFFSET))(this);
		}

		::VLB::CookieChannel get_channel()
		{
			return ((::VLB::CookieChannel(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICCOOKIEHD_GET_CHANNEL_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICCOOKIEHD_ONENABLE_OFFSET))(this);
		}

		::System::Void set_channel(::VLB::CookieChannel E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::VLB::CookieChannel))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICCOOKIEHD_SET_CHANNEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnDidApplyAnimationProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICCOOKIEHD_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICCOOKIEHD_AWAKE_OFFSET))(this);
		}

		::System::Void set_contribution(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICCOOKIEHD_SET_CONTRIBUTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICCOOKIEHD_ONDISABLE_OFFSET))(this);
		}

		::System::Void set_scale(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICCOOKIEHD_SET_SCALE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICCOOKIEHD_SETDIRTY_OFFSET))(this);
		}

		static ::System::Void ApplyMaterialProperties(::VLB::VolumetricCookieHD* F8485DE5DDA91C0A, ::VLB::BeamGeometryHD* E4F346E95C9C3700)
		{
			return ((::System::Void(*)(::VLB::VolumetricCookieHD*, ::VLB::BeamGeometryHD*))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICCOOKIEHD_APPLYMATERIALPROPERTIES_OFFSET))(F8485DE5DDA91C0A, E4F346E95C9C3700);
		}

		::System::Void set_negative(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICCOOKIEHD_SET_NEGATIVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICCOOKIEHD_START_OFFSET))(this);
		}

		::System::Boolean get_negative()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICCOOKIEHD_GET_NEGATIVE_OFFSET))(this);
		}

		::System::Void set_translation(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICCOOKIEHD_SET_TRANSLATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICCOOKIEHD_ONDESTROY_OFFSET))(this);
		}

		::UnityEngine::Texture* get_cookieTexture()
		{
			return ((::UnityEngine::Texture*(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICCOOKIEHD_GET_COOKIETEXTURE_OFFSET))(this);
		}

		::System::Single get_contribution()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICCOOKIEHD_GET_CONTRIBUTION_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_scale()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICCOOKIEHD_GET_SCALE_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_translation()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICCOOKIEHD_GET_TRANSLATION_OFFSET))(this);
		}

		::System::Void set_rotation(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICCOOKIEHD_SET_ROTATION_OFFSET))(this, E195662459BB85EA);
		}
	};
}
