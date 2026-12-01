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

#define MOLEMOLE_CONFIG_CONFIGPOSROTBULLETTAG_CLONE_OFFSET UNITYSDK_OFFSET(0x1DA45470)
#define MOLEMOLE_CONFIG_CONFIGPOSROTBULLETTAG_FINDBULLETENTITYBYTAG_OFFSET UNITYSDK_OFFSET(0x1DA43560)
#define MOLEMOLE_CONFIG_CONFIGPOSROTBULLETTAG_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x1DA453F0)
#define MOLEMOLE_CONFIG_CONFIGPOSROTBULLETTAG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1DA44DA0)
#define MOLEMOLE_CONFIG_CONFIGPOSROTBULLETTAG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1DA45580)
#define MOLEMOLE_CONFIG_CONFIGPOSROTBULLETTAG_GETENTITYPOSROTBYTARGET_OFFSET UNITYSDK_OFFSET(0x1DA44A10)
#define MOLEMOLE_CONFIG_CONFIGPOSROTBULLETTAG_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x1DA45570)
#define MOLEMOLE_CONFIG_CONFIGPOSROTBULLETTAG_GETTARGETENTITYPOSROT_OFFSET UNITYSDK_OFFSET(0x1DA42B60)
#define MOLEMOLE_CONFIG_CONFIGPOSROTBULLETTAG_GETTARGETENTITY_OFFSET UNITYSDK_OFFSET(0x1DA44C60)
#define MOLEMOLE_CONFIG_CONFIGPOSROTBULLETTAG_GET_EFFECTIVEOFFSETREFERTARGET_OFFSET UNITYSDK_OFFSET(0x1DA42AB0)
#define MOLEMOLE_CONFIG_CONFIGPOSROTBULLETTAG_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1DA44E00)
#define MOLEMOLE_CONFIG_CONFIGPOSROTBULLETTAG_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1DA45600)
#define MOLEMOLE_CONFIG_CONFIGPOSROTBULLETTAG_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1DA45240)
#define MOLEMOLE_CONFIG_CONFIGPOSROTBULLETTAG_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x1DA45F50)
#define MOLEMOLE_CONFIG_CONFIGPOSROTBULLETTAG_RESOLVETARGETENTITY_OFFSET UNITYSDK_OFFSET(0x1DA43760)
#define MOLEMOLE_CONFIG_CONFIGPOSROTBULLETTAG__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA460B0)
#define MOLEMOLE_CONFIG_CONFIGPOSROTBULLETTAG___BASE_GETENTITYPOSROTBYTARGET_OFFSET UNITYSDK_OFFSET(0x1DA460C0)
#define MOLEMOLE_CONFIG_CONFIGPOSROTBULLETTAG___BASE_GETTARGETENTITYPOSROT_OFFSET UNITYSDK_OFFSET(0x1DA462A0)
#define MOLEMOLE_CONFIG_CONFIGPOSROTBULLETTAG___BASE_GETTARGETENTITY_OFFSET UNITYSDK_OFFSET(0x1DA461C0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigPosRotBulletTag_TypeDefinitionIndex = 81160;

	class ConfigPosRotBulletTag : public ::MoleMole::Config::PosRotTargetOption
	{
	public:
		::System::String* BulletTag; // 0x10
		::MoleMole::Config::DynamicString* CustomKey; // 0x18
		::System::String* AttachPoint; // 0x20
		::System::Boolean ForceLocalAvatar; // 0x28
		::System::Boolean IsUseAttachPoint; // 0x29
		::System::Byte _padding0[0x2];
		::MoleMole::Config::AbilityTargetting OffsetReferTarget; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTBULLETTAG__CTOR_OFFSET))(this);
		}

		::MoleMole::Config::AbilityTargetting get_EffectiveOffsetReferTarget()
		{
			return ((::MoleMole::Config::AbilityTargetting(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTBULLETTAG_GET_EFFECTIVEOFFSETREFERTARGET_OFFSET))(this);
		}

		::System::Boolean GetTargetEntityPosRot(::GGDFJOBIIIC sourceEntity, ::MoleMole::Config::ReferTargetCoordsOption coordsOption, ::MoleMole::Config::ReferTargetCoordsOption backupCoordsOption, ::UnityEngine::Vector3& targetPos, ::UnityEngine::Quaternion& targetRot, ::GGDFJOBIIIC& targetEntity, ::UnityEngine::Transform*& targetTrans, ::FNGGEMPMFML& targetCoords, ::System::Boolean& useDefaultTarget, ::MoleMole::Battle::Entity* caster, ::MoleMole::Battle::Entity* other, ::EEDKBBELBEL* instancedAbility, ::MoleMole::Config::DynamicString* relativeBaseSavePoint, ::MoleMole::Config::DynamicString* relativeTargetSavePoint, ::MoleMole::Config::DynamicString* backupRelativeBaseSavePoint, ::MoleMole::Config::DynamicString* backupRelativeTargetSavePoint, ::System::Boolean forceUseBackUp, ::GGDFJOBIIIC attackTargetOverride)
		{
			return ((::System::Boolean(*)(::PVOID, ::GGDFJOBIIIC, ::MoleMole::Config::ReferTargetCoordsOption, ::MoleMole::Config::ReferTargetCoordsOption, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&, ::GGDFJOBIIIC&, ::UnityEngine::Transform*&, ::FNGGEMPMFML&, ::System::Boolean&, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*, ::MoleMole::Config::DynamicString*, ::MoleMole::Config::DynamicString*, ::MoleMole::Config::DynamicString*, ::MoleMole::Config::DynamicString*, ::System::Boolean, ::GGDFJOBIIIC))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTBULLETTAG_GETTARGETENTITYPOSROT_OFFSET))(this, sourceEntity, coordsOption, backupCoordsOption, targetPos, targetRot, targetEntity, targetTrans, targetCoords, useDefaultTarget, caster, other, instancedAbility, relativeBaseSavePoint, relativeTargetSavePoint, backupRelativeBaseSavePoint, backupRelativeTargetSavePoint, forceUseBackUp, attackTargetOverride);
		}

		::System::Boolean GetEntityPosRotByTarget(::GGDFJOBIIIC target, ::GGDFJOBIIIC sourceEntity, ::MoleMole::Config::ReferTargetCoordsOption coordsOption, ::UnityEngine::Vector3& targetPos, ::UnityEngine::Quaternion& targetRot, ::UnityEngine::Transform*& targetTrans, ::FNGGEMPMFML& targetCoords, ::System::Boolean useDefault, ::MoleMole::Battle::Entity* caster, ::MoleMole::Battle::Entity* other, ::UnityEngine::Transform* findTargetTransform, ::EEDKBBELBEL* instancedAbility, ::MoleMole::Config::DynamicString* relativeBaseSavePoint, ::MoleMole::Config::DynamicString* relativeTargetSavePoint, ::System::Boolean useLogicPosAndRot, ::AHGIOPELDGJ logicPosRot)
		{
			return ((::System::Boolean(*)(::PVOID, ::GGDFJOBIIIC, ::GGDFJOBIIIC, ::MoleMole::Config::ReferTargetCoordsOption, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&, ::UnityEngine::Transform*&, ::FNGGEMPMFML&, ::System::Boolean, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::UnityEngine::Transform*, ::EEDKBBELBEL*, ::MoleMole::Config::DynamicString*, ::MoleMole::Config::DynamicString*, ::System::Boolean, ::AHGIOPELDGJ))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTBULLETTAG_GETENTITYPOSROTBYTARGET_OFFSET))(this, target, sourceEntity, coordsOption, targetPos, targetRot, targetTrans, targetCoords, useDefault, caster, other, findTargetTransform, instancedAbility, relativeBaseSavePoint, relativeTargetSavePoint, useLogicPosAndRot, logicPosRot);
		}

		::GGDFJOBIIIC GetTargetEntity(::MoleMole::Battle::Entity* sourceEntity, ::MoleMole::Battle::Entity* caster, ::MoleMole::Battle::Entity* other, ::EEDKBBELBEL* instancedAbility)
		{
			return ((::GGDFJOBIIIC(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTBULLETTAG_GETTARGETENTITY_OFFSET))(this, sourceEntity, caster, other, instancedAbility);
		}

		::MoleMole::Battle::Entity* FindBulletEntityByTag(::MoleMole::Battle::Entity* sourceEntity)
		{
			return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTBULLETTAG_FINDBULLETENTITYBYTAG_OFFSET))(this, sourceEntity);
		}

		::GGDFJOBIIIC ResolveTargetEntity(::GGDFJOBIIIC actor, ::MoleMole::Config::AbilityTargetting referTarget, ::MoleMole::Battle::Entity* caster, ::MoleMole::Battle::Entity* other, ::MoleMole::Config::DynamicString* customKey, ::EEDKBBELBEL* instancedAbility, ::GGDFJOBIIIC attackTargetOverride)
		{
			return ((::GGDFJOBIIIC(*)(::PVOID, ::GGDFJOBIIIC, ::MoleMole::Config::AbilityTargetting, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Config::DynamicString*, ::EEDKBBELBEL*, ::GGDFJOBIIIC))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTBULLETTAG_RESOLVETARGETENTITY_OFFSET))(this, actor, referTarget, caster, other, customKey, instancedAbility, attackTargetOverride);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTBULLETTAG_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTBULLETTAG_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::ConfigPosRotBulletTag* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::ConfigPosRotBulletTag*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTBULLETTAG_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTBULLETTAG_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::PosRotTargetOption* Clone()
		{
			return ((::MoleMole::Config::PosRotTargetOption*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTBULLETTAG_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTBULLETTAG_GETHASHNUM_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTBULLETTAG_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTBULLETTAG_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::ConfigPosRotBulletTag* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::ConfigPosRotBulletTag*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTBULLETTAG_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean __base_GetEntityPosRotByTarget(::GGDFJOBIIIC P0, ::GGDFJOBIIIC P1, ::MoleMole::Config::ReferTargetCoordsOption P2, ::UnityEngine::Vector3& P3, ::UnityEngine::Quaternion& P4, ::UnityEngine::Transform*& P5, ::FNGGEMPMFML& P6, ::System::Boolean P7, ::MoleMole::Battle::Entity* P8, ::MoleMole::Battle::Entity* P9, ::UnityEngine::Transform* P10, ::EEDKBBELBEL* P11, ::MoleMole::Config::DynamicString* P12, ::MoleMole::Config::DynamicString* P13, ::System::Boolean P14, ::AHGIOPELDGJ P15)
		{
			return ((::System::Boolean(*)(::PVOID, ::GGDFJOBIIIC, ::GGDFJOBIIIC, ::MoleMole::Config::ReferTargetCoordsOption, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&, ::UnityEngine::Transform*&, ::FNGGEMPMFML&, ::System::Boolean, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::UnityEngine::Transform*, ::EEDKBBELBEL*, ::MoleMole::Config::DynamicString*, ::MoleMole::Config::DynamicString*, ::System::Boolean, ::AHGIOPELDGJ))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTBULLETTAG___BASE_GETENTITYPOSROTBYTARGET_OFFSET))(this, P0, P1, P2, P3, P4, P5, P6, P7, P8, P9, P10, P11, P12, P13, P14, P15);
		}

		::GGDFJOBIIIC __base_GetTargetEntity(::MoleMole::Battle::Entity* P0, ::MoleMole::Battle::Entity* P1, ::MoleMole::Battle::Entity* P2, ::EEDKBBELBEL* P3)
		{
			return ((::GGDFJOBIIIC(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTBULLETTAG___BASE_GETTARGETENTITY_OFFSET))(this, P0, P1, P2, P3);
		}

		::System::Boolean __base_GetTargetEntityPosRot(::GGDFJOBIIIC P0, ::MoleMole::Config::ReferTargetCoordsOption P1, ::MoleMole::Config::ReferTargetCoordsOption P2, ::UnityEngine::Vector3& P3, ::UnityEngine::Quaternion& P4, ::GGDFJOBIIIC& P5, ::UnityEngine::Transform*& P6, ::FNGGEMPMFML& P7, ::System::Boolean& P8, ::MoleMole::Battle::Entity* P9, ::MoleMole::Battle::Entity* P10, ::EEDKBBELBEL* P11, ::MoleMole::Config::DynamicString* P12, ::MoleMole::Config::DynamicString* P13, ::MoleMole::Config::DynamicString* P14, ::MoleMole::Config::DynamicString* P15, ::System::Boolean P16, ::GGDFJOBIIIC P17)
		{
			return ((::System::Boolean(*)(::PVOID, ::GGDFJOBIIIC, ::MoleMole::Config::ReferTargetCoordsOption, ::MoleMole::Config::ReferTargetCoordsOption, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&, ::GGDFJOBIIIC&, ::UnityEngine::Transform*&, ::FNGGEMPMFML&, ::System::Boolean&, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*, ::MoleMole::Config::DynamicString*, ::MoleMole::Config::DynamicString*, ::MoleMole::Config::DynamicString*, ::MoleMole::Config::DynamicString*, ::System::Boolean, ::GGDFJOBIIIC))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTBULLETTAG___BASE_GETTARGETENTITYPOSROT_OFFSET))(this, P0, P1, P2, P3, P4, P5, P6, P7, P8, P9, P10, P11, P12, P13, P14, P15, P16, P17);
		}
	};
}
