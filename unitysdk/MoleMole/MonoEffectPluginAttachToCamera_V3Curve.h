#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class AnimationCurve; }

#define MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_V3CURVE_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x41B030)
#define MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_V3CURVE_GET_STARTVALUE_OFFSET UNITYSDK_OFFSET(0x51A870)
#define MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_V3CURVE_GET_STOPVALUE_OFFSET UNITYSDK_OFFSET(0x760660)
#define MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_V3CURVE_HDPFGJDCONP_OFFSET UNITYSDK_OFFSET(0x7606B0)
#define MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_V3CURVE_IKMDGINLHKM_OFFSET UNITYSDK_OFFSET(0x7606A0)
#define MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_V3CURVE_MEPBKBCGJJN_OFFSET UNITYSDK_OFFSET(0x131A31B0)
#define MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_V3CURVE_SET_DURATION_OFFSET UNITYSDK_OFFSET(0x760690)
#define MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_V3CURVE_SET_STARTVALUE_OFFSET UNITYSDK_OFFSET(0x760650)
#define MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_V3CURVE_SET_STOPVALUE_OFFSET UNITYSDK_OFFSET(0x760680)

namespace MoleMole
{
	inline static constexpr unsigned int MonoEffectPluginAttachToCamera_V3Curve_TypeDefinitionIndex = 84600;

	struct alignas(8) MonoEffectPluginAttachToCamera_V3Curve
	{
		::UnityEngine::AnimationCurve* xCurve; // 0x10
		::UnityEngine::AnimationCurve* yCurve; // 0x18
		::UnityEngine::AnimationCurve* zCurve; // 0x20
		::UnityEngine::Vector3 _startValue_k__BackingField; // 0x28
		::UnityEngine::Vector3 _stopValue_k__BackingField; // 0x34
		::UnityEngine::Vector2 _duration_k__BackingField; // 0x40

		::UnityEngine::Vector3 get_startValue()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_V3CURVE_GET_STARTVALUE_OFFSET))(this);
		}

		::System::Void set_startValue(::UnityEngine::Vector3 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_V3CURVE_SET_STARTVALUE_OFFSET))(this, HNKPIJBBEMN);
		}

		::UnityEngine::Vector3 get_stopValue()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_V3CURVE_GET_STOPVALUE_OFFSET))(this);
		}

		::System::Void set_stopValue(::UnityEngine::Vector3 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_V3CURVE_SET_STOPVALUE_OFFSET))(this, HNKPIJBBEMN);
		}

		::UnityEngine::Vector2 get_duration()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_V3CURVE_GET_DURATION_OFFSET))(this);
		}

		::System::Void set_duration(::UnityEngine::Vector2 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_V3CURVE_SET_DURATION_OFFSET))(this, HNKPIJBBEMN);
		}

		static ::System::Void MEPBKBCGJJN(::UnityEngine::AnimationCurve* KGODOGFKCCK, ::System::Single HPILIAKKAAI, ::System::Single JGBMIIJCEJA, ::System::Single GDKLHAKNCNO, ::System::Single DOCGPJJEDPL)
		{
			return ((::System::Void(*)(::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_V3CURVE_MEPBKBCGJJN_OFFSET))(KGODOGFKCCK, HPILIAKKAAI, JGBMIIJCEJA, GDKLHAKNCNO, DOCGPJJEDPL);
		}

		::System::Void IKMDGINLHKM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_V3CURVE_IKMDGINLHKM_OFFSET))(this);
		}

		::UnityEngine::Vector3 HDPFGJDCONP(::System::Single NBEGCDAHBFN)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_V3CURVE_HDPFGJDCONP_OFFSET))(this, NBEGCDAHBFN);
		}
	};
}
