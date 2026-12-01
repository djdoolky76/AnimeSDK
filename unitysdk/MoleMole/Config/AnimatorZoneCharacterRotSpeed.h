#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/AnimatorZone.h"
#include "unitysdk/MoleMole/AvatarSteerType.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"

class DKDEPLEBEDP;
class LNPHFPJPOHO;
class NFCMCJBHAGP;
namespace MoleMole::Battle { class Entity; }
namespace UnityEngine { class AnimationCurve; }

#define MOLEMOLE_CONFIG_ANIMATORZONECHARACTERROTSPEED_CREATEZONEINFOINSTANCE_OFFSET UNITYSDK_OFFSET(0x13E12D40)
#define MOLEMOLE_CONFIG_ANIMATORZONECHARACTERROTSPEED_GET_ISUPDATEONEFRAME_OFFSET UNITYSDK_OFFSET(0x13E121B0)
#define MOLEMOLE_CONFIG_ANIMATORZONECHARACTERROTSPEED_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x13E12840)
#define MOLEMOLE_CONFIG_ANIMATORZONECHARACTERROTSPEED_ONZONEENTER_OFFSET UNITYSDK_OFFSET(0x13E121C0)
#define MOLEMOLE_CONFIG_ANIMATORZONECHARACTERROTSPEED_ONZONEEXIT_OFFSET UNITYSDK_OFFSET(0x13E126B0)
#define MOLEMOLE_CONFIG_ANIMATORZONECHARACTERROTSPEED_SAMPLECURVEVAL_OFFSET UNITYSDK_OFFSET(0x13E12AD0)
#define MOLEMOLE_CONFIG_ANIMATORZONECHARACTERROTSPEED_SETROOTMOTIONROTATIONMUTED_OFFSET UNITYSDK_OFFSET(0x13E124F0)
#define MOLEMOLE_CONFIG_ANIMATORZONECHARACTERROTSPEED__CTOR_OFFSET UNITYSDK_OFFSET(0x13E12DD0)
#define MOLEMOLE_CONFIG_ANIMATORZONECHARACTERROTSPEED___BASE_CREATEZONEINFOINSTANCE_OFFSET UNITYSDK_OFFSET(0x13E12DE0)
#define MOLEMOLE_CONFIG_ANIMATORZONECHARACTERROTSPEED___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x13E12EB0)
#define MOLEMOLE_CONFIG_ANIMATORZONECHARACTERROTSPEED___BASE_ONZONEENTER_OFFSET UNITYSDK_OFFSET(0x13E12F70)
#define MOLEMOLE_CONFIG_ANIMATORZONECHARACTERROTSPEED___BASE_ONZONEEXIT_OFFSET UNITYSDK_OFFSET(0x13E13020)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneCharacterRotSpeed_TypeDefinitionIndex = 91767;

	class AnimatorZoneCharacterRotSpeed : public ::MoleMole::Config::AnimatorZone
	{
	public:
		::UnityEngine::AnimationCurve* rotSpeedCurve; // 0x50
		::UnityEngine::AnimationCurve* RotSpeedCurve; // 0x58
		::MoleMole::AvatarSteerType steerType; // 0x60
		::System::Boolean AllowRootMotionRotation; // 0x61
		::System::Byte _padding0[0x2];
		::System::Single rotSpeedFactor; // 0x64

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECHARACTERROTSPEED__CTOR_OFFSET))(this);
		}

		::System::Boolean get_isUpdateOneFrame()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECHARACTERROTSPEED_GET_ISUPDATEONEFRAME_OFFSET))(this);
		}

		::System::Void OnZoneEnter(::MoleMole::Battle::Entity* entity, ::UnityEngine::AnimatorStateInfo& curStateInfo, ::LNPHFPJPOHO* zoneInfo, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::AnimatorStateInfo&, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECHARACTERROTSPEED_ONZONEENTER_OFFSET))(this, entity, curStateInfo, zoneInfo, deltaTime);
		}

		::System::Void OnZoneExit(::MoleMole::Battle::Entity* entity, ::System::Single stateNormalizedTime, ::LNPHFPJPOHO* zoneInfo, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECHARACTERROTSPEED_ONZONEEXIT_OFFSET))(this, entity, stateNormalizedTime, zoneInfo, deltaTime);
		}

		::System::Void OnUpdate(::MoleMole::Battle::Entity* entity, ::System::Single deltaTime, ::LNPHFPJPOHO* zoneInfo, ::System::Single animNormalizedTime, ::UnityEngine::AnimatorStateInfo& curStateInfo)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single, ::UnityEngine::AnimatorStateInfo&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECHARACTERROTSPEED_ONUPDATE_OFFSET))(this, entity, deltaTime, zoneInfo, animNormalizedTime, curStateInfo);
		}

		::System::Single SampleCurveVal(::System::Single animNormalizedTime, ::NFCMCJBHAGP* zoneInfo, ::UnityEngine::AnimatorStateInfo curStateInfo, ::DKDEPLEBEDP* animatorComponent)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::NFCMCJBHAGP*, ::UnityEngine::AnimatorStateInfo, ::DKDEPLEBEDP*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECHARACTERROTSPEED_SAMPLECURVEVAL_OFFSET))(this, animNormalizedTime, zoneInfo, curStateInfo, animatorComponent);
		}

		::LNPHFPJPOHO* CreateZoneInfoInstance()
		{
			return ((::LNPHFPJPOHO*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECHARACTERROTSPEED_CREATEZONEINFOINSTANCE_OFFSET))(this);
		}

		::System::Void SetRootMotionRotationMuted(::MoleMole::Battle::Entity* entity, ::System::Boolean isMute)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECHARACTERROTSPEED_SETROOTMOTIONROTATIONMUTED_OFFSET))(this, entity, isMute);
		}

		::LNPHFPJPOHO* __base_CreateZoneInfoInstance()
		{
			return ((::LNPHFPJPOHO*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECHARACTERROTSPEED___BASE_CREATEZONEINFOINSTANCE_OFFSET))(this);
		}

		::System::Void __base_OnUpdate(::MoleMole::Battle::Entity* P0, ::System::Single P1, ::LNPHFPJPOHO* P2, ::System::Single P3, ::UnityEngine::AnimatorStateInfo& P4)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single, ::UnityEngine::AnimatorStateInfo&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECHARACTERROTSPEED___BASE_ONUPDATE_OFFSET))(this, P0, P1, P2, P3, P4);
		}

		::System::Void __base_OnZoneEnter(::MoleMole::Battle::Entity* P0, ::UnityEngine::AnimatorStateInfo& P1, ::LNPHFPJPOHO* P2, ::System::Single P3)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::AnimatorStateInfo&, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECHARACTERROTSPEED___BASE_ONZONEENTER_OFFSET))(this, P0, P1, P2, P3);
		}

		::System::Void __base_OnZoneExit(::MoleMole::Battle::Entity* P0, ::System::Single P1, ::LNPHFPJPOHO* P2, ::System::Single P3)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECHARACTERROTSPEED___BASE_ONZONEEXIT_OFFSET))(this, P0, P1, P2, P3);
		}
	};
}
