#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LBPPGGMCEJL.h"
#include "unitysdk/MoleMole/Config/AttackPropConfigType.h"
#include "unitysdk/MoleMole/Config/DamageElementType.h"
#include "unitysdk/MoleMole/Config/DamageHitType.h"
#include "unitysdk/MoleMole/Config/HitAnimDirectionType.h"
#include "unitysdk/MoleMole/Config/HitDataType.h"
#include "unitysdk/MoleMole/Config/HitDirectionType.h"
#include "unitysdk/MoleMole/Config/HitForwardType.h"
#include "unitysdk/MoleMole/Config/HitStrengthType.h"
#include "unitysdk/MoleMole/Config/SpecialDamageTextType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace MoleMole::Config { class AttackTimeSlowConfig; }
namespace MoleMole::Config { class ConfigHitEffect; }
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicInt; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONFIGENTITYATTACKPROPERTY_CLONE_OFFSET UNITYSDK_OFFSET(0x1CC259E0)
#define MOLEMOLE_CONFIG_CONFIGENTITYATTACKPROPERTY_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1CC23820)
#define MOLEMOLE_CONFIG_CONFIGENTITYATTACKPROPERTY_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1CC1DB30)
#define MOLEMOLE_CONFIG_CONFIGENTITYATTACKPROPERTY_GET_ANIMEVENTATTACK_OFFSET UNITYSDK_OFFSET(0x1CC254C0)
#define MOLEMOLE_CONFIG_CONFIGENTITYATTACKPROPERTY_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1CC23880)
#define MOLEMOLE_CONFIG_CONFIGENTITYATTACKPROPERTY_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1CC1DBB0)
#define MOLEMOLE_CONFIG_CONFIGENTITYATTACKPROPERTY_SET_ANIMEVENTATTACK_OFFSET UNITYSDK_OFFSET(0x1CC254D0)
#define MOLEMOLE_CONFIG_CONFIGENTITYATTACKPROPERTY__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CC25AE0)
#define MOLEMOLE_CONFIG_CONFIGENTITYATTACKPROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC25520)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigEntityAttackProperty_TypeDefinitionIndex = 56232;

	class ConfigEntityAttackProperty : public ::System::Object
	{
	public:
		static ::MoleMole::Config::ConfigEntityAttackProperty** StaticGet_DEFAULT()
		{
			return (::MoleMole::Config::ConfigEntityAttackProperty**)Il2CppClass::FromTypeDefinitionIndex(ConfigEntityAttackProperty_TypeDefinitionIndex)->GetStaticField(0x3EE90);
		}
		// static const ::System::String* CONFIG_PATH; // 0x0
		::System::Collections::Generic::List_1<::MoleMole::Config::AttackTimeSlowConfig*>* timeSlowList; // 0x10
		::MoleMole::Config::DynamicFloat* EtherPurifyPercentage; // 0x18
		::MoleMole::Config::DynamicInt* TriggerBuffLevel; // 0x20
		::MoleMole::Config::DynamicFloat* ElementAccumulationValue; // 0x28
		::MoleMole::Config::DynamicInt* DamageBreakLevel; // 0x30
		::MoleMole::Config::DynamicFloat* ExhaustedChaseValue; // 0x38
		::MoleMole::Config::DynamicFloat* EtherInfectionPercentage; // 0x40
		::MoleMole::Config::DynamicFloat* DamageBreakLevelProbability; // 0x48
		::Il2CppArray<::System::String*>* TagTemplateList; // 0x50
		::MoleMole::Config::DynamicInt* FrameHalt; // 0x58
		::System::String* AttackeeTimeSlowKey; // 0x60
		::Il2CppArray<::System::String*>* ZoneTags; // 0x68
		::Il2CppArray<::System::String*>* ZoneTagsTemplateList; // 0x70
		::MoleMole::Config::ConfigHitEffect* GroundHitEffect; // 0x78
		::MoleMole::Config::DynamicFloat* ExhaustedAccumulationValue; // 0x80
		::MoleMole::Config::DynamicInt* DestructionDurability; // 0x88
		::MoleMole::Config::DynamicInt* BackupFrameHalt; // 0x90
		::MoleMole::Config::DynamicInt* DestructionClass; // 0x98
		::MoleMole::Config::DynamicInt* OverrideDamageStaggerLevel; // 0xA0
		::MoleMole::Config::DynamicFloat* BreakStunRatio; // 0xA8
		::MoleMole::Config::DynamicInt* BackupGroundHitHeavyFrameHalt; // 0xB0
		::Il2CppArray<::System::String*>* ZoneTagsTemplateBlacklist; // 0xB8
		::Il2CppArray<::System::String*>* ZoneTagsBlacklist; // 0xC0
		::MoleMole::Config::DynamicInt* AttackerFrameHalt; // 0xC8
		::MoleMole::Config::DynamicFloat* AddedDamageValue; // 0xD0
		::System::String* StandardConfigKey; // 0xD8
		::System::String* AbilityTargetKey; // 0xE0
		::MoleMole::Config::DynamicInt* BackupAttackerFrameHalt; // 0xE8
		::System::String* OverrideBackupHitGround; // 0xF0
		::System::String* DistanceAttenuationCurve; // 0xF8
		::System::String* OverrideBackupShake; // 0x100
		::MoleMole::Config::ConfigHitEffect* SkyHitEffect; // 0x108
		::System::String* AttackerTimeSlowKey; // 0x110
		::MoleMole::Config::DynamicInt* BackupGroundHitHeavyAttackerFrameHalt; // 0x118
		::Il2CppArray<::System::String*>* TagList; // 0x120
		::MoleMole::Config::ConfigHitEffect* DownHitEffect; // 0x128
		::MoleMole::Config::DynamicFloat* DamagePercentage; // 0x130
		::System::Boolean ForceDamageInvincibleTarget; // 0x138
		::System::Boolean IsCauseExhausted; // 0x139
		::System::Boolean IsSharpDamage; // 0x13A
		::System::Boolean IsUseBackupGroundHitHeavyFrameHalt; // 0x13B
		::MoleMole::Config::HitDirectionType OverrideHitAttackeeDirType; // 0x13C
		::System::Int32 DamageTextID; // 0x140
		::MoleMole::Config::DamageHitType DamageHitType; // 0x144
		::System::Int32 AtkSourceInt; // 0x148
		::System::Single DamageTextWaitTime; // 0x14C
		::MoleMole::Config::SpecialDamageTextType SpecialDamageTextType; // 0x150
		::MoleMole::Config::AttackPropConfigType AttackPropConfigEnum; // 0x154
		::System::Boolean Neutral; // 0x158
		::System::Boolean ForceDamageBlockTarget; // 0x159
		::System::Boolean IsSkipDefAttack; // 0x15A
		::System::Boolean IsHeal; // 0x15B
		::System::Boolean IsUseBackupFrameHalt; // 0x15C
		::System::Boolean ForceDamageInWitchSlow; // 0x15D
		::System::Boolean IgnoreAllFrameHalt; // 0x15E
		::System::Boolean BanDamage; // 0x15F
		::MoleMole::Config::HitForwardType AttackHitForwardType; // 0x160
		::MoleMole::Config::HitAnimDirectionType AnimDirectionType; // 0x164
		::MoleMole::Config::HitDataType HitType; // 0x168
		::LBPPGGMCEJL AtkSourceType; // 0x16C
		::System::Boolean IsIndirect; // 0x170
		::System::Boolean isNoAnimAttackEvent; // 0x171
		::System::Boolean IsIgnoreWallCheck; // 0x172
		::System::Boolean Allied; // 0x173
		::System::Boolean IsIndirectTriggerCounter; // 0x174
		::System::Boolean OverrideDamageElementByAttackerElement; // 0x175
		::System::Boolean IsUseAbilityTargetKey; // 0x176
		::System::Boolean IsCauseStun; // 0x177
		::MoleMole::Config::DamageElementType DamageElement; // 0x178
		::MoleMole::Config::HitStrengthType HitStrenType; // 0x17C
		::System::Boolean IsHeavyAttack; // 0x180
		::System::Boolean Enemy; // 0x181
		::System::Boolean IgnoreEvadeDummy; // 0x182
		::System::Boolean UseDistanceAttenuation; // 0x183

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYATTACKPROPERTY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYATTACKPROPERTY__CCTOR_OFFSET))();
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYATTACKPROPERTY_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYATTACKPROPERTY_INTERNALFROMFLX_OFFSET))(this, node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYATTACKPROPERTY_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYATTACKPROPERTY_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean get_AnimEventAttack()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYATTACKPROPERTY_GET_ANIMEVENTATTACK_OFFSET))(this);
		}

		::System::Void set_AnimEventAttack(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYATTACKPROPERTY_SET_ANIMEVENTATTACK_OFFSET))(this, value);
		}

		::MoleMole::Config::ConfigEntityAttackProperty* Clone()
		{
			return ((::MoleMole::Config::ConfigEntityAttackProperty*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYATTACKPROPERTY_CLONE_OFFSET))(this);
		}
	};
}
