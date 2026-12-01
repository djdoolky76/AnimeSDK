#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AHGIOPELDGJ.h"
#include "unitysdk/MoleMole/Config/ReferTargetCoordsOption.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/FNGGEMPMFML.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/GGDFJOBIIIC.h"
#include "unitysdk/PLPFIMBDABI.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class EEDKBBELBEL;
class LODKMMPEDHL;
class NPMDJLIFFLE;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class DynamicString; }
namespace MoleMole::Config { class OffsetGroup; }
namespace MoleMole::Config { class PosRotTargetOption; }
namespace System { class String; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_CONFIG_CONFIGPOSROT_CHOOSEENTITYPOSROTBYTARGET_OFFSET UNITYSDK_OFFSET(0x1BCA10D0)
#define MOLEMOLE_CONFIG_CONFIGPOSROT_CHOOSEENTITYPOSROT_OFFSET UNITYSDK_OFFSET(0x1BCA0C20)
#define MOLEMOLE_CONFIG_CONFIGPOSROT_DORAYCASTGROUND_OFFSET UNITYSDK_OFFSET(0x1BCA46C0)
#define MOLEMOLE_CONFIG_CONFIGPOSROT_DRAWPOSROT_OFFSET UNITYSDK_OFFSET(0x1BCA0770)
#define MOLEMOLE_CONFIG_CONFIGPOSROT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1BCA59F0)
#define MOLEMOLE_CONFIG_CONFIGPOSROT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1BCA6010)
#define MOLEMOLE_CONFIG_CONFIGPOSROT_GETATTACHPOINT_OFFSET UNITYSDK_OFFSET(0x1BCA4CD0)
#define MOLEMOLE_CONFIG_CONFIGPOSROT_GETFINALPOSROT_OFFSET UNITYSDK_OFFSET(0x1BCA3780)
#define MOLEMOLE_CONFIG_CONFIGPOSROT_GETPOSROTANDRESULT_OFFSET UNITYSDK_OFFSET(0x1BCA2C70)
#define MOLEMOLE_CONFIG_CONFIGPOSROT_GETPOSROTBYTARGETENTITY_OFFSET UNITYSDK_OFFSET(0x1BCA2860)
#define MOLEMOLE_CONFIG_CONFIGPOSROT_GETPOSROTINFO_OFFSET UNITYSDK_OFFSET(0x1BCA4D90)
#define MOLEMOLE_CONFIG_CONFIGPOSROT_GETPOSROT_1_OFFSET UNITYSDK_OFFSET(0x1BCA1620)
#define MOLEMOLE_CONFIG_CONFIGPOSROT_GETPOSROT_OFFSET UNITYSDK_OFFSET(0x1BCA09E0)
#define MOLEMOLE_CONFIG_CONFIGPOSROT_GET_EFFECTIVEBACKUPCOORDSOPTION_OFFSET UNITYSDK_OFFSET(0x1BCA06C0)
#define MOLEMOLE_CONFIG_CONFIGPOSROT_GET_EFFECTIVECOORDSOPTION_OFFSET UNITYSDK_OFFSET(0x1BCA0610)
#define MOLEMOLE_CONFIG_CONFIGPOSROT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1BCA5A50)
#define MOLEMOLE_CONFIG_CONFIGPOSROT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1BCA6090)
#define MOLEMOLE_CONFIG_CONFIGPOSROT_ISREFERTARGETCAMERA_OFFSET UNITYSDK_OFFSET(0x1BCA5810)
#define MOLEMOLE_CONFIG_CONFIGPOSROT_RAWGETPOSROOT_OFFSET UNITYSDK_OFFSET(0x1BCA1E50)
#define MOLEMOLE_CONFIG_CONFIGPOSROT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1BCA57C0)
#define MOLEMOLE_CONFIG_CONFIGPOSROT_TRYGETTARGETENTITY_OFFSET UNITYSDK_OFFSET(0x1BCA1480)
#define MOLEMOLE_CONFIG_CONFIGPOSROT__CCTOR_OFFSET UNITYSDK_OFFSET(0x1BCA71F0)
#define MOLEMOLE_CONFIG_CONFIGPOSROT__CTOR_OFFSET UNITYSDK_OFFSET(0x1BCA0B60)
#define MOLEMOLE_CONFIG_CONFIGPOSROT___BASE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1BCA7370)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigPosRot_TypeDefinitionIndex = 64807;

	class ConfigPosRot : public ::System::Object
	{
	public:
		static ::MoleMole::Config::ConfigPosRot** StaticGet_DEFAULT()
		{
			return (::MoleMole::Config::ConfigPosRot**)Il2CppClass::FromTypeDefinitionIndex(ConfigPosRot_TypeDefinitionIndex)->GetStaticField(0x4D5A0);
		}
		static ::AHGIOPELDGJ* StaticGet_cachedPosRot()
		{
			return (::AHGIOPELDGJ*)Il2CppClass::FromTypeDefinitionIndex(ConfigPosRot_TypeDefinitionIndex)->GetStaticField(0x12BA0);
		}
		// static const ::System::Single DEFAULT_RAYCAST_LENGTH; // 0x0
		::MoleMole::Config::DynamicString* RelativeTargetSavePoint; // 0x10
		::MoleMole::Config::DynamicString* RelativeBaseSavePoint; // 0x18
		::MoleMole::Config::DynamicString* BackupRelativeBaseSavePoint; // 0x20
		::MoleMole::Config::OffsetGroup* Offset; // 0x28
		::MoleMole::Config::DynamicString* BackupRelativeTargetSavePoint; // 0x30
		::MoleMole::Config::PosRotTargetOption* TargetOption; // 0x38
		::MoleMole::Config::ReferTargetCoordsOption CoordsOption; // 0x40
		::MoleMole::Config::ReferTargetCoordsOption BackupCoordsOption; // 0x44
		::System::Single RaycastGroundOffset; // 0x48
		::UnityEngine::RaycastHit _hitInfo; // 0x4C
		::System::Boolean NeedRaycastGround; // 0x80
		::System::Boolean ForceLocalAvatarCoords; // 0x81

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROT__CCTOR_OFFSET))();
		}

		::MoleMole::Config::ReferTargetCoordsOption get_EffectiveCoordsOption()
		{
			return ((::MoleMole::Config::ReferTargetCoordsOption(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROT_GET_EFFECTIVECOORDSOPTION_OFFSET))(this);
		}

		::MoleMole::Config::ReferTargetCoordsOption get_EffectiveBackupCoordsOption()
		{
			return ((::MoleMole::Config::ReferTargetCoordsOption(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROT_GET_EFFECTIVEBACKUPCOORDSOPTION_OFFSET))(this);
		}

		::System::Void DrawPosRot()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROT_DRAWPOSROT_OFFSET))(this);
		}

		::System::Boolean ChooseEntityPosRot(::GGDFJOBIIIC actor, ::MoleMole::Config::PosRotTargetOption* targetOption, ::UnityEngine::Vector3& targetPos, ::UnityEngine::Quaternion& targetRot, ::GGDFJOBIIIC& targetEntity, ::UnityEngine::Transform*& targetTrans, ::FNGGEMPMFML& targetCoords, ::System::Boolean& useDefaultTarget, ::MoleMole::Battle::Entity* caster, ::MoleMole::Battle::Entity* other, ::EEDKBBELBEL* instancedAbility, ::System::Boolean forceUseBackUp, ::GGDFJOBIIIC attackTargetOverride)
		{
			return ((::System::Boolean(*)(::PVOID, ::GGDFJOBIIIC, ::MoleMole::Config::PosRotTargetOption*, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&, ::GGDFJOBIIIC&, ::UnityEngine::Transform*&, ::FNGGEMPMFML&, ::System::Boolean&, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*, ::System::Boolean, ::GGDFJOBIIIC))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROT_CHOOSEENTITYPOSROT_OFFSET))(this, actor, targetOption, targetPos, targetRot, targetEntity, targetTrans, targetCoords, useDefaultTarget, caster, other, instancedAbility, forceUseBackUp, attackTargetOverride);
		}

		::System::Boolean ChooseEntityPosRotByTarget(::GGDFJOBIIIC actor, ::GGDFJOBIIIC targetEntity, ::MoleMole::Config::PosRotTargetOption* targetOption, ::UnityEngine::Vector3& targetPos, ::UnityEngine::Quaternion& targetRot, ::UnityEngine::Transform*& targetTrans, ::FNGGEMPMFML& targetCoords, ::EEDKBBELBEL* instancedAbility)
		{
			return ((::System::Boolean(*)(::PVOID, ::GGDFJOBIIIC, ::GGDFJOBIIIC, ::MoleMole::Config::PosRotTargetOption*, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&, ::UnityEngine::Transform*&, ::FNGGEMPMFML&, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROT_CHOOSEENTITYPOSROTBYTARGET_OFFSET))(this, actor, targetEntity, targetOption, targetPos, targetRot, targetTrans, targetCoords, instancedAbility);
		}

		::System::Boolean TryGetTargetEntity(::MoleMole::Battle::Entity* sourceEntity, ::MoleMole::Battle::Entity* caster, ::MoleMole::Battle::Entity* other, ::GGDFJOBIIIC& targetEntity)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::GGDFJOBIIIC&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROT_TRYGETTARGETENTITY_OFFSET))(this, sourceEntity, caster, other, targetEntity);
		}

		::System::Boolean GetPosRot(::MoleMole::Battle::Entity* sourceEntity, ::AHGIOPELDGJ& posRot, ::MoleMole::Battle::Entity* caster, ::MoleMole::Battle::Entity* other, ::EEDKBBELBEL* instancedAbility)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::AHGIOPELDGJ&, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROT_GETPOSROT_OFFSET))(this, sourceEntity, posRot, caster, other, instancedAbility);
		}

		::System::Boolean GetPosRot_1(::GGDFJOBIIIC sourceEntity, ::AHGIOPELDGJ& posRot, ::MoleMole::Battle::Entity* caster, ::MoleMole::Battle::Entity* other, ::System::Boolean isUseCachedPosRot, ::EEDKBBELBEL* instancedAbility)
		{
			return ((::System::Boolean(*)(::PVOID, ::GGDFJOBIIIC, ::AHGIOPELDGJ&, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROT_GETPOSROT_1_OFFSET))(this, sourceEntity, posRot, caster, other, isUseCachedPosRot, instancedAbility);
		}

		::System::Boolean GetPosRotByTargetEntity(::GGDFJOBIIIC sourceEntity, ::GGDFJOBIIIC targetEntity, ::AHGIOPELDGJ& posRot, ::EEDKBBELBEL* instancedAbility)
		{
			return ((::System::Boolean(*)(::PVOID, ::GGDFJOBIIIC, ::GGDFJOBIIIC, ::AHGIOPELDGJ&, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROT_GETPOSROTBYTARGETENTITY_OFFSET))(this, sourceEntity, targetEntity, posRot, instancedAbility);
		}

		::System::Boolean GetPosRotAndResult(::GGDFJOBIIIC sourceEntity, ::AHGIOPELDGJ& posRot, ::GGDFJOBIIIC& findTarget, ::System::Boolean& useDefaultTarget, ::UnityEngine::Vector3 changePosVectorValue, ::System::Boolean changePosOffset, ::MoleMole::Battle::Entity* caster, ::MoleMole::Battle::Entity* other, ::EEDKBBELBEL* instancedAbility, ::System::Boolean isReverseOffsetX, ::System::Boolean forceUseBackUp)
		{
			return ((::System::Boolean(*)(::PVOID, ::GGDFJOBIIIC, ::AHGIOPELDGJ&, ::GGDFJOBIIIC&, ::System::Boolean&, ::UnityEngine::Vector3, ::System::Boolean, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROT_GETPOSROTANDRESULT_OFFSET))(this, sourceEntity, posRot, findTarget, useDefaultTarget, changePosVectorValue, changePosOffset, caster, other, instancedAbility, isReverseOffsetX, forceUseBackUp);
		}

		::System::Boolean RawGetPosRoot(::GGDFJOBIIIC sourceEntity, ::AHGIOPELDGJ& posRot, ::UnityEngine::Vector3 changePosVectorValue, ::System::Boolean changePosOffset, ::System::Boolean isReverseOffsetX, ::MoleMole::Battle::Entity* caster, ::MoleMole::Battle::Entity* other, ::System::Boolean isUseCachedPosRot, ::EEDKBBELBEL* instancedAbility, ::GGDFJOBIIIC attackTargetOverride)
		{
			return ((::System::Boolean(*)(::PVOID, ::GGDFJOBIIIC, ::AHGIOPELDGJ&, ::UnityEngine::Vector3, ::System::Boolean, ::System::Boolean, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::EEDKBBELBEL*, ::GGDFJOBIIIC))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROT_RAWGETPOSROOT_OFFSET))(this, sourceEntity, posRot, changePosVectorValue, changePosOffset, isReverseOffsetX, caster, other, isUseCachedPosRot, instancedAbility, attackTargetOverride);
		}

		::System::Boolean GetFinalPosRot(::MoleMole::Battle::Entity* sourceEntity, ::UnityEngine::Vector3 targetPos, ::UnityEngine::Quaternion targetRot, ::FNGGEMPMFML targetCoords, ::AHGIOPELDGJ& posRot, ::UnityEngine::Vector3 changePosVectorValue, ::System::Boolean changePosOffset, ::System::Boolean useDefaultTarget, ::System::Boolean isReverseOffsetX, ::System::Boolean isUseCachedPosRot)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::FNGGEMPMFML, ::AHGIOPELDGJ&, ::UnityEngine::Vector3, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROT_GETFINALPOSROT_OFFSET))(this, sourceEntity, targetPos, targetRot, targetCoords, posRot, changePosVectorValue, changePosOffset, useDefaultTarget, isReverseOffsetX, isUseCachedPosRot);
		}

		::System::Boolean DoRayCastGround(::NPMDJLIFFLE* sourceEntityModel, ::UnityEngine::Vector3 startPos, ::System::Single& raycastY)
		{
			return ((::System::Boolean(*)(::PVOID, ::NPMDJLIFFLE*, ::UnityEngine::Vector3, ::System::Single&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROT_DORAYCASTGROUND_OFFSET))(this, sourceEntityModel, startPos, raycastY);
		}

		::UnityEngine::Transform* GetAttachPoint(::MoleMole::Battle::Entity* sourceEntity)
		{
			return ((::UnityEngine::Transform*(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROT_GETATTACHPOINT_OFFSET))(this, sourceEntity);
		}

		::System::Boolean GetPosRotInfo(::MoleMole::Battle::Entity* actor, ::PLPFIMBDABI& posRotInfo, ::EEDKBBELBEL* instancedAbility)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::PLPFIMBDABI&, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROT_GETPOSROTINFO_OFFSET))(this, actor, posRotInfo, instancedAbility);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROT_TOSTRING_OFFSET))(this);
		}

		::System::Boolean IsReferTargetCamera(::MoleMole::Battle::Entity* sourceEntity, ::MoleMole::Battle::Entity* caster, ::MoleMole::Battle::Entity* other, ::EEDKBBELBEL* instancedAbility, ::System::Boolean forceUseBackUp)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROT_ISREFERTARGETCAMERA_OFFSET))(this, sourceEntity, caster, other, instancedAbility, forceUseBackUp);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		::System::String* __base_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROT___BASE_TOSTRING_OFFSET))(this);
		}
	};
}
