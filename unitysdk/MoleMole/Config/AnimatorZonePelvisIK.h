#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/AnimatorZone.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"

class AMLegIK;
class BoneAdjust;
class LNPHFPJPOHO;
namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define MOLEMOLE_CONFIG_ANIMATORZONEPELVISIK_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x16C10790)
#define MOLEMOLE_CONFIG_ANIMATORZONEPELVISIK_ONZONEENTER_OFFSET UNITYSDK_OFFSET(0x16C10430)
#define MOLEMOLE_CONFIG_ANIMATORZONEPELVISIK_ONZONEEXIT_OFFSET UNITYSDK_OFFSET(0x16C10580)
#define MOLEMOLE_CONFIG_ANIMATORZONEPELVISIK__CCTOR_OFFSET UNITYSDK_OFFSET(0x16C10950)
#define MOLEMOLE_CONFIG_ANIMATORZONEPELVISIK__CTOR_OFFSET UNITYSDK_OFFSET(0x16C10940)
#define MOLEMOLE_CONFIG_ANIMATORZONEPELVISIK___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x16C10A60)
#define MOLEMOLE_CONFIG_ANIMATORZONEPELVISIK___BASE_ONZONEENTER_OFFSET UNITYSDK_OFFSET(0x1BC90D20)
#define MOLEMOLE_CONFIG_ANIMATORZONEPELVISIK___BASE_ONZONEEXIT_OFFSET UNITYSDK_OFFSET(0x1BC90DD0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZonePelvisIK_TypeDefinitionIndex = 73463;

	class AnimatorZonePelvisIK : public ::MoleMole::Config::AnimatorZone
	{
	public:
		static ::System::Action_2<::BoneAdjust*, ::System::Boolean>** StaticGet_s_SetPitchRollByGround()
		{
			return (::System::Action_2<::BoneAdjust*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(AnimatorZonePelvisIK_TypeDefinitionIndex)->GetStaticField(0x50C60);
		}
		static ::System::Action_2<::AMLegIK*, ::System::ValueTuple_3<::System::Single, ::System::Single, ::System::Boolean>>** StaticGet_s_UpdatePelvisIK()
		{
			return (::System::Action_2<::AMLegIK*, ::System::ValueTuple_3<::System::Single, ::System::Single, ::System::Boolean>>**)Il2CppClass::FromTypeDefinitionIndex(AnimatorZonePelvisIK_TypeDefinitionIndex)->GetStaticField(0x50C68);
		}
		static ::System::Action_2<::AMLegIK*, ::System::Int32>** StaticGet_s_SetFootIkWeight()
		{
			return (::System::Action_2<::AMLegIK*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(AnimatorZonePelvisIK_TypeDefinitionIndex)->GetStaticField(0x50C70);
		}
		::System::Single PelvisRaycastDist; // 0x50
		::System::Boolean EnablePitchRollByGround; // 0x54
		::System::Boolean DisableIK; // 0x55
		::System::Boolean DisableFootIK; // 0x56
		::System::Boolean PelvisIkRotEnable; // 0x57

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEPELVISIK__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEPELVISIK__CCTOR_OFFSET))();
		}

		::System::Void OnZoneEnter(::MoleMole::Battle::Entity* entity, ::UnityEngine::AnimatorStateInfo& curStateInfo, ::LNPHFPJPOHO* zoneInfo, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::AnimatorStateInfo&, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEPELVISIK_ONZONEENTER_OFFSET))(this, entity, curStateInfo, zoneInfo, deltaTime);
		}

		::System::Void OnZoneExit(::MoleMole::Battle::Entity* entity, ::System::Single stateNormalizedTime, ::LNPHFPJPOHO* zoneInfo, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEPELVISIK_ONZONEEXIT_OFFSET))(this, entity, stateNormalizedTime, zoneInfo, deltaTime);
		}

		::System::Void OnUpdate(::MoleMole::Battle::Entity* entity, ::System::Single deltaTime, ::LNPHFPJPOHO* zoneInfo, ::System::Single animNormalizedTime, ::UnityEngine::AnimatorStateInfo& curStateInfo)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single, ::UnityEngine::AnimatorStateInfo&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEPELVISIK_ONUPDATE_OFFSET))(this, entity, deltaTime, zoneInfo, animNormalizedTime, curStateInfo);
		}

		::System::Void __base_OnUpdate(::MoleMole::Battle::Entity* P0, ::System::Single P1, ::LNPHFPJPOHO* P2, ::System::Single P3, ::UnityEngine::AnimatorStateInfo& P4)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single, ::UnityEngine::AnimatorStateInfo&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEPELVISIK___BASE_ONUPDATE_OFFSET))(this, P0, P1, P2, P3, P4);
		}

		::System::Void __base_OnZoneEnter(::MoleMole::Battle::Entity* P0, ::UnityEngine::AnimatorStateInfo& P1, ::LNPHFPJPOHO* P2, ::System::Single P3)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::AnimatorStateInfo&, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEPELVISIK___BASE_ONZONEENTER_OFFSET))(this, P0, P1, P2, P3);
		}

		::System::Void __base_OnZoneExit(::MoleMole::Battle::Entity* P0, ::System::Single P1, ::LNPHFPJPOHO* P2, ::System::Single P3)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::LNPHFPJPOHO*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEPELVISIK___BASE_ONZONEEXIT_OFFSET))(this, P0, P1, P2, P3);
		}
	};
}
