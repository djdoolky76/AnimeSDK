#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/AbilityTargetting.h"
#include "unitysdk/MoleMole/Config/PosRotTargetOption.h"
#include "unitysdk/MoleMole/Config/ReferTargetCoordsOption.h"
#include "unitysdk/AHGIOPELDGJ.h"
#include "unitysdk/FNGGEMPMFML.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/GGDFJOBIIIC.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class EEDKBBELBEL;
class LODKMMPEDHL;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_CHOOSEENTITYORTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1C132160)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_CHOOSEPOSROTTARGETENTITY_OFFSET UNITYSDK_OFFSET(0x1C136F70)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_CHOOSESPECIALTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1C136820)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_CLONE_OFFSET UNITYSDK_OFFSET(0x1C13A330)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x1C13A250)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C139860)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1C13A440)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_GETABILITYTARGETOFFSETREFERENTITY_OFFSET UNITYSDK_OFFSET(0x1C137240)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_GETATTACHPOINT_OFFSET UNITYSDK_OFFSET(0x1C139490)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_GETENTITYPOSROTBYTARGET_OFFSET UNITYSDK_OFFSET(0x1C133260)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x1C13A430)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_GETOFFSETREFERTARGET_OFFSET UNITYSDK_OFFSET(0x1C139800)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_GETSAVEPOINTPOSROT_OFFSET UNITYSDK_OFFSET(0x1C138590)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_GETSAVEPOINTROTWITHCOORDS_OFFSET UNITYSDK_OFFSET(0x1C138710)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_GETTARGETENTITYPOSROT_OFFSET UNITYSDK_OFFSET(0x1C132D20)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_GETTARGETENTITY_OFFSET UNITYSDK_OFFSET(0x1C139350)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_GET_EFFECTIVEBACKUPOFFSETREFERTARGET_OFFSET UNITYSDK_OFFSET(0x1C131F00)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_GET_EFFECTIVEOFFSETREFERTARGET_OFFSET UNITYSDK_OFFSET(0x1C131E90)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C1398C0)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1C13A4C0)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_ISREFERTARGETCAMERA_OFFSET UNITYSDK_OFFSET(0x1C131F70)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_ISSAVEPOINTOPTION_OFFSET UNITYSDK_OFFSET(0x1C139300)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_ISSPECIALITEMOPTION_OFFSET UNITYSDK_OFFSET(0x1C1367D0)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C13A0A0)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x1C13BA20)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET__CTOR_OFFSET UNITYSDK_OFFSET(0x1C13BB80)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET___BASE_GETATTACHPOINT_OFFSET UNITYSDK_OFFSET(0x1C13BB90)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET___BASE_GETENTITYPOSROTBYTARGET_OFFSET UNITYSDK_OFFSET(0x1C13BC30)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET___BASE_GETOFFSETREFERTARGET_OFFSET UNITYSDK_OFFSET(0x1C13BF40)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET___BASE_GETSAVEPOINTPOSROT_OFFSET UNITYSDK_OFFSET(0x1C13BFA0)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET___BASE_GETTARGETENTITYPOSROT_OFFSET UNITYSDK_OFFSET(0x1C13C220)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET___BASE_GETTARGETENTITY_OFFSET UNITYSDK_OFFSET(0x1C13C180)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET___BASE_ISREFERTARGETCAMERA_OFFSET UNITYSDK_OFFSET(0x1C13C310)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET___BASE_ISSAVEPOINTOPTION_OFFSET UNITYSDK_OFFSET(0x1C13C470)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigPosRotReferTarget_TypeDefinitionIndex = 69455;

	class ConfigPosRotReferTarget : public ::MoleMole::Config::PosRotTargetOption
	{
	public:
		::MoleMole::Config::DynamicString* BackupCustomKey; // 0x10
		::MoleMole::Config::DynamicString* BackupNodePoint; // 0x18
		::MoleMole::Config::DynamicString* CustomKey; // 0x20
		::MoleMole::Config::DynamicString* PointName; // 0x28
		::MoleMole::Config::DynamicString* BackupPointName; // 0x30
		::MoleMole::Config::DynamicString* NodePoint; // 0x38
		::MoleMole::Config::DynamicString* AttachPoint; // 0x40
		::MoleMole::Config::DynamicString* BackupAttachPoint; // 0x48
		::System::Boolean IsUseAttachPointRotation; // 0x50
		::System::Boolean FeaturePointFirst; // 0x51
		::System::Boolean IsUseAttachPointPos; // 0x52
		::System::Boolean ForceLocalAvatar; // 0x53
		::MoleMole::Config::AbilityTargetting OffsetReferTarget; // 0x54
		::MoleMole::Config::AbilityTargetting BackupOffsetReferTarget; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET__CTOR_OFFSET))(this);
		}

		::MoleMole::Config::AbilityTargetting get_EffectiveOffsetReferTarget()
		{
			return ((::MoleMole::Config::AbilityTargetting(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_GET_EFFECTIVEOFFSETREFERTARGET_OFFSET))(this);
		}

		::MoleMole::Config::AbilityTargetting get_EffectiveBackupOffsetReferTarget()
		{
			return ((::MoleMole::Config::AbilityTargetting(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_GET_EFFECTIVEBACKUPOFFSETREFERTARGET_OFFSET))(this);
		}

		::System::Boolean IsReferTargetCamera(::GGDFJOBIIIC sourceEntity, ::MoleMole::Config::ReferTargetCoordsOption coordsOption, ::MoleMole::Config::ReferTargetCoordsOption backupCoordsOption, ::MoleMole::Battle::Entity* caster, ::MoleMole::Battle::Entity* other, ::EEDKBBELBEL* instancedAbility, ::System::Boolean forceUseBackUp)
		{
			return ((::System::Boolean(*)(::PVOID, ::GGDFJOBIIIC, ::MoleMole::Config::ReferTargetCoordsOption, ::MoleMole::Config::ReferTargetCoordsOption, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_ISREFERTARGETCAMERA_OFFSET))(this, sourceEntity, coordsOption, backupCoordsOption, caster, other, instancedAbility, forceUseBackUp);
		}

		::System::Boolean GetTargetEntityPosRot(::GGDFJOBIIIC sourceEntity, ::MoleMole::Config::ReferTargetCoordsOption coordsOption, ::MoleMole::Config::ReferTargetCoordsOption backupCoordsOption, ::UnityEngine::Vector3& targetPos, ::UnityEngine::Quaternion& targetRot, ::GGDFJOBIIIC& targetEntity, ::UnityEngine::Transform*& targetTrans, ::FNGGEMPMFML& targetCoods, ::System::Boolean& useDefaultTarget, ::MoleMole::Battle::Entity* caster, ::MoleMole::Battle::Entity* other, ::EEDKBBELBEL* instancedAbility, ::MoleMole::Config::DynamicString* relativeBaseSavePoint, ::MoleMole::Config::DynamicString* relativeTargetSavePoint, ::MoleMole::Config::DynamicString* backupRelativeBaseSavePoint, ::MoleMole::Config::DynamicString* backupRelativeTargetSavePoint, ::System::Boolean forceUseBackUp, ::GGDFJOBIIIC attackTargetOverride)
		{
			return ((::System::Boolean(*)(::PVOID, ::GGDFJOBIIIC, ::MoleMole::Config::ReferTargetCoordsOption, ::MoleMole::Config::ReferTargetCoordsOption, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&, ::GGDFJOBIIIC&, ::UnityEngine::Transform*&, ::FNGGEMPMFML&, ::System::Boolean&, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*, ::MoleMole::Config::DynamicString*, ::MoleMole::Config::DynamicString*, ::MoleMole::Config::DynamicString*, ::MoleMole::Config::DynamicString*, ::System::Boolean, ::GGDFJOBIIIC))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_GETTARGETENTITYPOSROT_OFFSET))(this, sourceEntity, coordsOption, backupCoordsOption, targetPos, targetRot, targetEntity, targetTrans, targetCoods, useDefaultTarget, caster, other, instancedAbility, relativeBaseSavePoint, relativeTargetSavePoint, backupRelativeBaseSavePoint, backupRelativeTargetSavePoint, forceUseBackUp, attackTargetOverride);
		}

		::System::Boolean IsSpecialItemOption(::MoleMole::Config::AbilityTargetting referTarget)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AbilityTargetting))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_ISSPECIALITEMOPTION_OFFSET))(this, referTarget);
		}

		::UnityEngine::Transform* ChooseSpecialTransform(::MoleMole::Battle::Entity* sourceEntity, ::MoleMole::Config::AbilityTargetting referTarget, ::MoleMole::Config::DynamicString* paramNodePoint, ::System::Boolean& getLogicPos, ::AHGIOPELDGJ& logicPosRot, ::EEDKBBELBEL* instancedAbility)
		{
			return ((::UnityEngine::Transform*(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Config::AbilityTargetting, ::MoleMole::Config::DynamicString*, ::System::Boolean&, ::AHGIOPELDGJ&, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_CHOOSESPECIALTRANSFORM_OFFSET))(this, sourceEntity, referTarget, paramNodePoint, getLogicPos, logicPosRot, instancedAbility);
		}

		::System::Boolean ChooseEntityOrTransform(::GGDFJOBIIIC sourceEntity, ::MoleMole::Config::AbilityTargetting referTarget, ::MoleMole::Config::AbilityTargetting backupTarget, ::MoleMole::Battle::Entity* caster, ::MoleMole::Battle::Entity* other, ::GGDFJOBIIIC& targetEntity, ::UnityEngine::Transform*& targetTransform, ::System::Boolean& useDefaultTarget, ::System::Boolean& useLogicPos, ::AHGIOPELDGJ& logicPosRot, ::EEDKBBELBEL* instancedAbility, ::System::Boolean forceUseBackUpTarget, ::GGDFJOBIIIC attackTargetOverride)
		{
			return ((::System::Boolean(*)(::PVOID, ::GGDFJOBIIIC, ::MoleMole::Config::AbilityTargetting, ::MoleMole::Config::AbilityTargetting, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::GGDFJOBIIIC&, ::UnityEngine::Transform*&, ::System::Boolean&, ::System::Boolean&, ::AHGIOPELDGJ&, ::EEDKBBELBEL*, ::System::Boolean, ::GGDFJOBIIIC))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_CHOOSEENTITYORTRANSFORM_OFFSET))(this, sourceEntity, referTarget, backupTarget, caster, other, targetEntity, targetTransform, useDefaultTarget, useLogicPos, logicPosRot, instancedAbility, forceUseBackUpTarget, attackTargetOverride);
		}

		::System::Boolean GetEntityPosRotByTarget(::GGDFJOBIIIC target, ::GGDFJOBIIIC sourceEntity, ::MoleMole::Config::ReferTargetCoordsOption coordsOption, ::UnityEngine::Vector3& targetPos, ::UnityEngine::Quaternion& targetRot, ::UnityEngine::Transform*& targetTrans, ::FNGGEMPMFML& targetCoods, ::System::Boolean useDefaultTarget, ::MoleMole::Battle::Entity* caster, ::MoleMole::Battle::Entity* other, ::UnityEngine::Transform* findTargetTransform, ::EEDKBBELBEL* instancedAbility, ::MoleMole::Config::DynamicString* relativeBaseSavePoint, ::MoleMole::Config::DynamicString* relativeTargetSavePoint, ::System::Boolean useLogicPosAndRot, ::AHGIOPELDGJ logicPosRot)
		{
			return ((::System::Boolean(*)(::PVOID, ::GGDFJOBIIIC, ::GGDFJOBIIIC, ::MoleMole::Config::ReferTargetCoordsOption, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&, ::UnityEngine::Transform*&, ::FNGGEMPMFML&, ::System::Boolean, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::UnityEngine::Transform*, ::EEDKBBELBEL*, ::MoleMole::Config::DynamicString*, ::MoleMole::Config::DynamicString*, ::System::Boolean, ::AHGIOPELDGJ))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_GETENTITYPOSROTBYTARGET_OFFSET))(this, target, sourceEntity, coordsOption, targetPos, targetRot, targetTrans, targetCoods, useDefaultTarget, caster, other, findTargetTransform, instancedAbility, relativeBaseSavePoint, relativeTargetSavePoint, useLogicPosAndRot, logicPosRot);
		}

		::System::Boolean GetSavePointPosRot(::MoleMole::Battle::Entity* sourceEntity, ::AHGIOPELDGJ& posRot, ::System::Boolean& useBackUp, ::MoleMole::Config::ReferTargetCoordsOption coordsOption, ::MoleMole::Battle::Entity* caster, ::MoleMole::Config::DynamicString* relativeBaseSavePoint, ::EEDKBBELBEL* instanceAbility)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::AHGIOPELDGJ&, ::System::Boolean&, ::MoleMole::Config::ReferTargetCoordsOption, ::MoleMole::Battle::Entity*, ::MoleMole::Config::DynamicString*, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_GETSAVEPOINTPOSROT_OFFSET))(this, sourceEntity, posRot, useBackUp, coordsOption, caster, relativeBaseSavePoint, instanceAbility);
		}

		static ::System::Boolean GetSavePointRotWithCoords(::MoleMole::Battle::Entity* sourceEntity, ::MoleMole::Battle::Entity* caster, ::MoleMole::Config::ReferTargetCoordsOption coordsOption, ::System::String* pointName, ::AHGIOPELDGJ& posRot, ::MoleMole::Config::DynamicString* relativeBaseSavePoint, ::EEDKBBELBEL* instanceAbility)
		{
			return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Config::ReferTargetCoordsOption, ::System::String*, ::AHGIOPELDGJ&, ::MoleMole::Config::DynamicString*, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_GETSAVEPOINTROTWITHCOORDS_OFFSET))(sourceEntity, caster, coordsOption, pointName, posRot, relativeBaseSavePoint, instanceAbility);
		}

		::System::Boolean IsSavePointOption()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_ISSAVEPOINTOPTION_OFFSET))(this);
		}

		::GGDFJOBIIIC GetTargetEntity(::MoleMole::Battle::Entity* sourceEntity, ::MoleMole::Battle::Entity* caster, ::MoleMole::Battle::Entity* other, ::EEDKBBELBEL* instancedAbility)
		{
			return ((::GGDFJOBIIIC(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_GETTARGETENTITY_OFFSET))(this, sourceEntity, caster, other, instancedAbility);
		}

		::UnityEngine::Transform* GetAttachPoint(::MoleMole::Battle::Entity* sourceEntity, ::EEDKBBELBEL* instancedAbility)
		{
			return ((::UnityEngine::Transform*(*)(::PVOID, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_GETATTACHPOINT_OFFSET))(this, sourceEntity, instancedAbility);
		}

		::GGDFJOBIIIC ChoosePosRotTargetEntity(::GGDFJOBIIIC actor, ::MoleMole::Config::AbilityTargetting offsetReferTargetType, ::System::Boolean& useDefaultTarget, ::MoleMole::Battle::Entity* caster, ::MoleMole::Battle::Entity* other, ::EEDKBBELBEL* instancedAbility, ::System::Boolean forceUseBackupTarget, ::GGDFJOBIIIC attackTargetOverride)
		{
			return ((::GGDFJOBIIIC(*)(::PVOID, ::GGDFJOBIIIC, ::MoleMole::Config::AbilityTargetting, ::System::Boolean&, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*, ::System::Boolean, ::GGDFJOBIIIC))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_CHOOSEPOSROTTARGETENTITY_OFFSET))(this, actor, offsetReferTargetType, useDefaultTarget, caster, other, instancedAbility, forceUseBackupTarget, attackTargetOverride);
		}

		::System::Void GetOffsetReferTarget(::MoleMole::Config::AbilityTargetting& offsetReferTarget, ::MoleMole::Config::AbilityTargetting& backupOffsetReferTarget)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AbilityTargetting&, ::MoleMole::Config::AbilityTargetting&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_GETOFFSETREFERTARGET_OFFSET))(this, offsetReferTarget, backupOffsetReferTarget);
		}

		::GGDFJOBIIIC GetAbilityTargetOffsetReferEntity(::GGDFJOBIIIC actor, ::MoleMole::Config::AbilityTargetting referTarget, ::MoleMole::Battle::Entity* caster, ::MoleMole::Battle::Entity* other, ::System::Boolean isBackUpTarget, ::EEDKBBELBEL* instancedAbility, ::GGDFJOBIIIC attackTargetOverride)
		{
			return ((::GGDFJOBIIIC(*)(::PVOID, ::GGDFJOBIIIC, ::MoleMole::Config::AbilityTargetting, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::EEDKBBELBEL*, ::GGDFJOBIIIC))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_GETABILITYTARGETOFFSETREFERENTITY_OFFSET))(this, actor, referTarget, caster, other, isBackUpTarget, instancedAbility, attackTargetOverride);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::ConfigPosRotReferTarget* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::ConfigPosRotReferTarget*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::PosRotTargetOption* Clone()
		{
			return ((::MoleMole::Config::PosRotTargetOption*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_GETHASHNUM_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::ConfigPosRotReferTarget* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::ConfigPosRotReferTarget*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET_PARSEFROMFLX_OFFSET))(node);
		}

		::UnityEngine::Transform* __base_GetAttachPoint(::MoleMole::Battle::Entity* P0, ::EEDKBBELBEL* P1)
		{
			return ((::UnityEngine::Transform*(*)(::PVOID, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET___BASE_GETATTACHPOINT_OFFSET))(this, P0, P1);
		}

		::System::Boolean __base_GetEntityPosRotByTarget(::GGDFJOBIIIC P0, ::GGDFJOBIIIC P1, ::MoleMole::Config::ReferTargetCoordsOption P2, ::UnityEngine::Vector3& P3, ::UnityEngine::Quaternion& P4, ::UnityEngine::Transform*& P5, ::FNGGEMPMFML& P6, ::System::Boolean P7, ::MoleMole::Battle::Entity* P8, ::MoleMole::Battle::Entity* P9, ::UnityEngine::Transform* P10, ::EEDKBBELBEL* P11, ::MoleMole::Config::DynamicString* P12, ::MoleMole::Config::DynamicString* P13, ::System::Boolean P14, ::AHGIOPELDGJ P15)
		{
			return ((::System::Boolean(*)(::PVOID, ::GGDFJOBIIIC, ::GGDFJOBIIIC, ::MoleMole::Config::ReferTargetCoordsOption, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&, ::UnityEngine::Transform*&, ::FNGGEMPMFML&, ::System::Boolean, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::UnityEngine::Transform*, ::EEDKBBELBEL*, ::MoleMole::Config::DynamicString*, ::MoleMole::Config::DynamicString*, ::System::Boolean, ::AHGIOPELDGJ))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET___BASE_GETENTITYPOSROTBYTARGET_OFFSET))(this, P0, P1, P2, P3, P4, P5, P6, P7, P8, P9, P10, P11, P12, P13, P14, P15);
		}

		::System::Void __base_GetOffsetReferTarget(::MoleMole::Config::AbilityTargetting& P0, ::MoleMole::Config::AbilityTargetting& P1)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AbilityTargetting&, ::MoleMole::Config::AbilityTargetting&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET___BASE_GETOFFSETREFERTARGET_OFFSET))(this, P0, P1);
		}

		::System::Boolean __base_GetSavePointPosRot(::MoleMole::Battle::Entity* P0, ::AHGIOPELDGJ& P1, ::System::Boolean& P2, ::MoleMole::Config::ReferTargetCoordsOption P3, ::MoleMole::Battle::Entity* P4, ::MoleMole::Config::DynamicString* P5, ::EEDKBBELBEL* P6)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::AHGIOPELDGJ&, ::System::Boolean&, ::MoleMole::Config::ReferTargetCoordsOption, ::MoleMole::Battle::Entity*, ::MoleMole::Config::DynamicString*, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET___BASE_GETSAVEPOINTPOSROT_OFFSET))(this, P0, P1, P2, P3, P4, P5, P6);
		}

		::GGDFJOBIIIC __base_GetTargetEntity(::MoleMole::Battle::Entity* P0, ::MoleMole::Battle::Entity* P1, ::MoleMole::Battle::Entity* P2, ::EEDKBBELBEL* P3)
		{
			return ((::GGDFJOBIIIC(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET___BASE_GETTARGETENTITY_OFFSET))(this, P0, P1, P2, P3);
		}

		::System::Boolean __base_GetTargetEntityPosRot(::GGDFJOBIIIC P0, ::MoleMole::Config::ReferTargetCoordsOption P1, ::MoleMole::Config::ReferTargetCoordsOption P2, ::UnityEngine::Vector3& P3, ::UnityEngine::Quaternion& P4, ::GGDFJOBIIIC& P5, ::UnityEngine::Transform*& P6, ::FNGGEMPMFML& P7, ::System::Boolean& P8, ::MoleMole::Battle::Entity* P9, ::MoleMole::Battle::Entity* P10, ::EEDKBBELBEL* P11, ::MoleMole::Config::DynamicString* P12, ::MoleMole::Config::DynamicString* P13, ::MoleMole::Config::DynamicString* P14, ::MoleMole::Config::DynamicString* P15, ::System::Boolean P16, ::GGDFJOBIIIC P17)
		{
			return ((::System::Boolean(*)(::PVOID, ::GGDFJOBIIIC, ::MoleMole::Config::ReferTargetCoordsOption, ::MoleMole::Config::ReferTargetCoordsOption, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&, ::GGDFJOBIIIC&, ::UnityEngine::Transform*&, ::FNGGEMPMFML&, ::System::Boolean&, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*, ::MoleMole::Config::DynamicString*, ::MoleMole::Config::DynamicString*, ::MoleMole::Config::DynamicString*, ::MoleMole::Config::DynamicString*, ::System::Boolean, ::GGDFJOBIIIC))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET___BASE_GETTARGETENTITYPOSROT_OFFSET))(this, P0, P1, P2, P3, P4, P5, P6, P7, P8, P9, P10, P11, P12, P13, P14, P15, P16, P17);
		}

		::System::Boolean __base_IsReferTargetCamera(::GGDFJOBIIIC P0, ::MoleMole::Config::ReferTargetCoordsOption P1, ::MoleMole::Config::ReferTargetCoordsOption P2, ::MoleMole::Battle::Entity* P3, ::MoleMole::Battle::Entity* P4, ::EEDKBBELBEL* P5, ::System::Boolean P6)
		{
			return ((::System::Boolean(*)(::PVOID, ::GGDFJOBIIIC, ::MoleMole::Config::ReferTargetCoordsOption, ::MoleMole::Config::ReferTargetCoordsOption, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET___BASE_ISREFERTARGETCAMERA_OFFSET))(this, P0, P1, P2, P3, P4, P5, P6);
		}

		::System::Boolean __base_IsSavePointOption()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERTARGET___BASE_ISSAVEPOINTOPTION_OFFSET))(this);
		}
	};
}
