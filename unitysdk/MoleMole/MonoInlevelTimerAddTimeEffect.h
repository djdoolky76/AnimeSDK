#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class JCDKDPFBJEG;
namespace System { class String; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class AnimationCurve; }

#define MOLEMOLE_MONOINLEVELTIMERADDTIMEEFFECT_AWAKE_OFFSET UNITYSDK_OFFSET(0x1188A730)
#define MOLEMOLE_MONOINLEVELTIMERADDTIMEEFFECT_EMCFCGCBAFD_OFFSET UNITYSDK_OFFSET(0x1188A780)
#define MOLEMOLE_MONOINLEVELTIMERADDTIMEEFFECT_GET_ISPLAYING_OFFSET UNITYSDK_OFFSET(0x1188A720)
#define MOLEMOLE_MONOINLEVELTIMERADDTIMEEFFECT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1188AB90)
#define MOLEMOLE_MONOINLEVELTIMERADDTIMEEFFECT_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x1188AB30)
#define MOLEMOLE_MONOINLEVELTIMERADDTIMEEFFECT_PLAYADDTIMEANIMATION_OFFSET UNITYSDK_OFFSET(0x1188AD00)
#define MOLEMOLE_MONOINLEVELTIMERADDTIMEEFFECT_RESETEFFECT_OFFSET UNITYSDK_OFFSET(0x1188AC00)
#define MOLEMOLE_MONOINLEVELTIMERADDTIMEEFFECT_TICK_OFFSET UNITYSDK_OFFSET(0x1188B100)
#define MOLEMOLE_MONOINLEVELTIMERADDTIMEEFFECT_TRYPLAY_OFFSET UNITYSDK_OFFSET(0x1188AC50)
#define MOLEMOLE_MONOINLEVELTIMERADDTIMEEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0x1188B320)

namespace MoleMole
{
	inline static constexpr unsigned int MonoInlevelTimerAddTimeEffect_TypeDefinitionIndex = 82515;

	class MonoInlevelTimerAddTimeEffect : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Int32 GJLNHFAHDPI = 0x40; // 0x0
		::UnityEngine::AnimationClip* _referenceAnimation; // 0x18
		::System::Single _scrollStartTime; // 0x20
		::System::Single _scrollDuration; // 0x24
		::UnityEngine::AnimationCurve* _speedCurve; // 0x28
		::Il2CppArray<::System::Single>* PCPPMAAEIPF; // 0x30
		::System::Boolean HLKGJNOOFBH; // 0x38
		::System::Boolean JGECAINKBBL; // 0x39
		::System::Boolean IJKIFPNAPDD; // 0x3A
		::System::Byte _padding0[0x1];
		::System::Single BOBOINMPBPB; // 0x3C
		::System::Single NIIPBDHOMKL; // 0x40
		::System::Single MMJOLCMEBLC; // 0x44
		::UnityEngine::Animation* BLKMDALKDHF; // 0x48
		::UnityEngine::AnimationClip* GHLOODNIMDD; // 0x50
		::System::String* AKAFGEGNDMD; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINLEVELTIMERADDTIMEEFFECT__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsPlaying()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINLEVELTIMERADDTIMEEFFECT_GET_ISPLAYING_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINLEVELTIMERADDTIMEEFFECT_AWAKE_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINLEVELTIMERADDTIMEEFFECT_ONVALIDATE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINLEVELTIMERADDTIMEEFFECT_ONDISABLE_OFFSET))(this);
		}

		::System::Boolean TryPlay(::System::Single IEHCOIDNBHH, ::System::Single KNBGMKMAMLE)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINLEVELTIMERADDTIMEEFFECT_TRYPLAY_OFFSET))(this, IEHCOIDNBHH, KNBGMKMAMLE);
		}

		::System::Void ResetEffect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINLEVELTIMERADDTIMEEFFECT_RESETEFFECT_OFFSET))(this);
		}

		::System::Boolean PlayAddTimeAnimation(::JCDKDPFBJEG* PFACBOGBIEM)
		{
			return ((::System::Boolean(*)(::PVOID, ::JCDKDPFBJEG*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINLEVELTIMERADDTIMEEFFECT_PLAYADDTIMEANIMATION_OFFSET))(this, PFACBOGBIEM);
		}

		::System::Single Tick(::System::Single KNBGMKMAMLE, ::System::Single JIFKLPMPILA)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINLEVELTIMERADDTIMEEFFECT_TICK_OFFSET))(this, KNBGMKMAMLE, JIFKLPMPILA);
		}

		::System::Void EMCFCGCBAFD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINLEVELTIMERADDTIMEEFFECT_EMCFCGCBAFD_OFFSET))(this);
		}
	};
}
