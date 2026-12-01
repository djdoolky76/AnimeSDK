#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/LevelPointType.h"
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

#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERLEVELPOINT_CLONE_OFFSET UNITYSDK_OFFSET(0x1DA496D0)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERLEVELPOINT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x1DA49660)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERLEVELPOINT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1DA491D0)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERLEVELPOINT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1DA497E0)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERLEVELPOINT_GETENTITYPOSROTBYTARGET_OFFSET UNITYSDK_OFFSET(0x1DA48170)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERLEVELPOINT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x1DA497D0)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERLEVELPOINT_GETLEVELPOINTPOSROT_OFFSET UNITYSDK_OFFSET(0x1DA46610)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERLEVELPOINT_GETPOINTNAME_OFFSET UNITYSDK_OFFSET(0x1DA490B0)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERLEVELPOINT_GETTARGETENTITYPOSROT_OFFSET UNITYSDK_OFFSET(0x1DA46390)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERLEVELPOINT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1DA49230)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERLEVELPOINT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1DA49860)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERLEVELPOINT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1DA494B0)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERLEVELPOINT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x1DA49E30)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERLEVELPOINT_PROCESSGETLEVELPOINT_OFFSET UNITYSDK_OFFSET(0x1DA483A0)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERLEVELPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA49F90)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERLEVELPOINT___BASE_GETENTITYPOSROTBYTARGET_OFFSET UNITYSDK_OFFSET(0x1DA49FA0)
#define MOLEMOLE_CONFIG_CONFIGPOSROTREFERLEVELPOINT___BASE_GETTARGETENTITYPOSROT_OFFSET UNITYSDK_OFFSET(0x1DA4A0A0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigPosRotReferLevelPoint_TypeDefinitionIndex = 82189;

	class ConfigPosRotReferLevelPoint : public ::MoleMole::Config::PosRotTargetOption
	{
	public:
		::MoleMole::Config::DynamicString* LevelPointName; // 0x10
		::MoleMole::Config::DynamicString* BackupPointName; // 0x18
		::MoleMole::Config::LevelPointType BackupPointType; // 0x20
		::MoleMole::Config::LevelPointType LevelPointType; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERLEVELPOINT__CTOR_OFFSET))(this);
		}

		::System::Boolean GetTargetEntityPosRot(::GGDFJOBIIIC sourceEntity, ::MoleMole::Config::ReferTargetCoordsOption coordsOption, ::MoleMole::Config::ReferTargetCoordsOption backupCoordsOption, ::UnityEngine::Vector3& targetPos, ::UnityEngine::Quaternion& targetRot, ::GGDFJOBIIIC& targetEntity, ::UnityEngine::Transform*& targetTrans, ::FNGGEMPMFML& targetCoords, ::System::Boolean& useDefaultTarget, ::MoleMole::Battle::Entity* caster, ::MoleMole::Battle::Entity* other, ::EEDKBBELBEL* instancedAbility, ::MoleMole::Config::DynamicString* relativeBaseSavePoint, ::MoleMole::Config::DynamicString* relativeTargetSavePoint, ::MoleMole::Config::DynamicString* backupRelativeBaseSavePoint, ::MoleMole::Config::DynamicString* backupRelativeTargetSavePoint, ::System::Boolean forceUseBackUp, ::GGDFJOBIIIC attackTargetOverride)
		{
			return ((::System::Boolean(*)(::PVOID, ::GGDFJOBIIIC, ::MoleMole::Config::ReferTargetCoordsOption, ::MoleMole::Config::ReferTargetCoordsOption, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&, ::GGDFJOBIIIC&, ::UnityEngine::Transform*&, ::FNGGEMPMFML&, ::System::Boolean&, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*, ::MoleMole::Config::DynamicString*, ::MoleMole::Config::DynamicString*, ::MoleMole::Config::DynamicString*, ::MoleMole::Config::DynamicString*, ::System::Boolean, ::GGDFJOBIIIC))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERLEVELPOINT_GETTARGETENTITYPOSROT_OFFSET))(this, sourceEntity, coordsOption, backupCoordsOption, targetPos, targetRot, targetEntity, targetTrans, targetCoords, useDefaultTarget, caster, other, instancedAbility, relativeBaseSavePoint, relativeTargetSavePoint, backupRelativeBaseSavePoint, backupRelativeTargetSavePoint, forceUseBackUp, attackTargetOverride);
		}

		::System::Boolean GetEntityPosRotByTarget(::GGDFJOBIIIC targetEntity, ::GGDFJOBIIIC sourceEntity, ::MoleMole::Config::ReferTargetCoordsOption coordsOption, ::UnityEngine::Vector3& targetPos, ::UnityEngine::Quaternion& targetRot, ::UnityEngine::Transform*& targetTrans, ::FNGGEMPMFML& targetCoods, ::System::Boolean useDefault, ::MoleMole::Battle::Entity* caster, ::MoleMole::Battle::Entity* other, ::UnityEngine::Transform* findTargetTransform, ::EEDKBBELBEL* instancedAbility, ::MoleMole::Config::DynamicString* relativeBaseSavePoint, ::MoleMole::Config::DynamicString* relativeTargetSavePoint, ::System::Boolean useLogicPosRot, ::AHGIOPELDGJ logicPosRotResult)
		{
			return ((::System::Boolean(*)(::PVOID, ::GGDFJOBIIIC, ::GGDFJOBIIIC, ::MoleMole::Config::ReferTargetCoordsOption, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&, ::UnityEngine::Transform*&, ::FNGGEMPMFML&, ::System::Boolean, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::UnityEngine::Transform*, ::EEDKBBELBEL*, ::MoleMole::Config::DynamicString*, ::MoleMole::Config::DynamicString*, ::System::Boolean, ::AHGIOPELDGJ))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERLEVELPOINT_GETENTITYPOSROTBYTARGET_OFFSET))(this, targetEntity, sourceEntity, coordsOption, targetPos, targetRot, targetTrans, targetCoods, useDefault, caster, other, findTargetTransform, instancedAbility, relativeBaseSavePoint, relativeTargetSavePoint, useLogicPosRot, logicPosRotResult);
		}

		::System::Boolean GetLevelPointPosRot(::GGDFJOBIIIC sourceEntity, ::MoleMole::Config::ReferTargetCoordsOption coordsOption, ::MoleMole::Config::ReferTargetCoordsOption backupCoordsOption, ::UnityEngine::Vector3& targetPos, ::UnityEngine::Quaternion& targetRot, ::UnityEngine::Transform*& targetTrans, ::System::Boolean& useDefault, ::FNGGEMPMFML& targetCoods, ::MoleMole::Battle::Entity* caster, ::MoleMole::Battle::Entity* other, ::UnityEngine::Transform* findTargetTransform, ::EEDKBBELBEL* instancedAbility, ::MoleMole::Config::DynamicString* relativeBaseSavePoint, ::MoleMole::Config::DynamicString* relativeTargetSavePoint, ::MoleMole::Config::DynamicString* backupRelativeBaseSavePoint, ::MoleMole::Config::DynamicString* backupRelativeTargetSavePoint, ::System::Boolean forceUseBackUp)
		{
			return ((::System::Boolean(*)(::PVOID, ::GGDFJOBIIIC, ::MoleMole::Config::ReferTargetCoordsOption, ::MoleMole::Config::ReferTargetCoordsOption, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&, ::UnityEngine::Transform*&, ::System::Boolean&, ::FNGGEMPMFML&, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::UnityEngine::Transform*, ::EEDKBBELBEL*, ::MoleMole::Config::DynamicString*, ::MoleMole::Config::DynamicString*, ::MoleMole::Config::DynamicString*, ::MoleMole::Config::DynamicString*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERLEVELPOINT_GETLEVELPOINTPOSROT_OFFSET))(this, sourceEntity, coordsOption, backupCoordsOption, targetPos, targetRot, targetTrans, useDefault, targetCoods, caster, other, findTargetTransform, instancedAbility, relativeBaseSavePoint, relativeTargetSavePoint, backupRelativeBaseSavePoint, backupRelativeTargetSavePoint, forceUseBackUp);
		}

		::System::Boolean ProcessGetLevelPoint(::MoleMole::Battle::Entity* sourceEntity, ::EEDKBBELBEL* instancedAbility, ::System::Boolean forceBackup, ::System::Boolean& useDefault, ::UnityEngine::Vector3& pos, ::UnityEngine::Quaternion& rot)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*, ::System::Boolean, ::System::Boolean&, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERLEVELPOINT_PROCESSGETLEVELPOINT_OFFSET))(this, sourceEntity, instancedAbility, forceBackup, useDefault, pos, rot);
		}

		::System::String* GetPointName(::EEDKBBELBEL* instancedAbility, ::MoleMole::Config::DynamicString* pointName)
		{
			return ((::System::String*(*)(::PVOID, ::EEDKBBELBEL*, ::MoleMole::Config::DynamicString*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERLEVELPOINT_GETPOINTNAME_OFFSET))(this, instancedAbility, pointName);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERLEVELPOINT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERLEVELPOINT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::ConfigPosRotReferLevelPoint* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::ConfigPosRotReferLevelPoint*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERLEVELPOINT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERLEVELPOINT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::PosRotTargetOption* Clone()
		{
			return ((::MoleMole::Config::PosRotTargetOption*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERLEVELPOINT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERLEVELPOINT_GETHASHNUM_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERLEVELPOINT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERLEVELPOINT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::ConfigPosRotReferLevelPoint* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::ConfigPosRotReferLevelPoint*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERLEVELPOINT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean __base_GetEntityPosRotByTarget(::GGDFJOBIIIC P0, ::GGDFJOBIIIC P1, ::MoleMole::Config::ReferTargetCoordsOption P2, ::UnityEngine::Vector3& P3, ::UnityEngine::Quaternion& P4, ::UnityEngine::Transform*& P5, ::FNGGEMPMFML& P6, ::System::Boolean P7, ::MoleMole::Battle::Entity* P8, ::MoleMole::Battle::Entity* P9, ::UnityEngine::Transform* P10, ::EEDKBBELBEL* P11, ::MoleMole::Config::DynamicString* P12, ::MoleMole::Config::DynamicString* P13, ::System::Boolean P14, ::AHGIOPELDGJ P15)
		{
			return ((::System::Boolean(*)(::PVOID, ::GGDFJOBIIIC, ::GGDFJOBIIIC, ::MoleMole::Config::ReferTargetCoordsOption, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&, ::UnityEngine::Transform*&, ::FNGGEMPMFML&, ::System::Boolean, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::UnityEngine::Transform*, ::EEDKBBELBEL*, ::MoleMole::Config::DynamicString*, ::MoleMole::Config::DynamicString*, ::System::Boolean, ::AHGIOPELDGJ))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERLEVELPOINT___BASE_GETENTITYPOSROTBYTARGET_OFFSET))(this, P0, P1, P2, P3, P4, P5, P6, P7, P8, P9, P10, P11, P12, P13, P14, P15);
		}

		::System::Boolean __base_GetTargetEntityPosRot(::GGDFJOBIIIC P0, ::MoleMole::Config::ReferTargetCoordsOption P1, ::MoleMole::Config::ReferTargetCoordsOption P2, ::UnityEngine::Vector3& P3, ::UnityEngine::Quaternion& P4, ::GGDFJOBIIIC& P5, ::UnityEngine::Transform*& P6, ::FNGGEMPMFML& P7, ::System::Boolean& P8, ::MoleMole::Battle::Entity* P9, ::MoleMole::Battle::Entity* P10, ::EEDKBBELBEL* P11, ::MoleMole::Config::DynamicString* P12, ::MoleMole::Config::DynamicString* P13, ::MoleMole::Config::DynamicString* P14, ::MoleMole::Config::DynamicString* P15, ::System::Boolean P16, ::GGDFJOBIIIC P17)
		{
			return ((::System::Boolean(*)(::PVOID, ::GGDFJOBIIIC, ::MoleMole::Config::ReferTargetCoordsOption, ::MoleMole::Config::ReferTargetCoordsOption, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&, ::GGDFJOBIIIC&, ::UnityEngine::Transform*&, ::FNGGEMPMFML&, ::System::Boolean&, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*, ::MoleMole::Config::DynamicString*, ::MoleMole::Config::DynamicString*, ::MoleMole::Config::DynamicString*, ::MoleMole::Config::DynamicString*, ::System::Boolean, ::GGDFJOBIIIC))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROTREFERLEVELPOINT___BASE_GETTARGETENTITYPOSROT_OFFSET))(this, P0, P1, P2, P3, P4, P5, P6, P7, P8, P9, P10, P11, P12, P13, P14, P15, P16, P17);
		}
	};
}
