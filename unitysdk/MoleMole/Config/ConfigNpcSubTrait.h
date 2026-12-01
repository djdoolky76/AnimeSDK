#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigViewObjectTraitBase.h"
#include "unitysdk/MoleMole/PerformanceSettingProfile_ENPCOmitLevel.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/Foundation/ViewObject/EntityBuildContext.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BDKCNHEEMHL;
class BFAELJJHGPK;
class HPABMHIGJKF;
class IEAIGMHOHFH;
class LCNOKPIKJGM;
class LODKMMPEDHL;
class MLPHJKCMKPO;
class MMOPEGONCLP;
namespace MoleMole::Config { class NpcAccessoryVoConfig; }
namespace MoleMole::Config { class NpcMontageConfig; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animator; }

#define MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_BUILDENTITYCOMPONENT_OFFSET UNITYSDK_OFFSET(0x1B8D3CB0)
#define MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_CLONE_OFFSET UNITYSDK_OFFSET(0x1B8CF320)
#define MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_CREATECROWDNPC_OFFSET UNITYSDK_OFFSET(0x1B8D5000)
#define MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_CREATENORMALNPC_OFFSET UNITYSDK_OFFSET(0x1B8D4B80)
#define MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1B8CF420)
#define MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x1B8CF290)
#define MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1B8D1B70)
#define MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1B8D02E0)
#define MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1B8D2660)
#define MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_GETANIMATIONRANDOMSTARTTIMERANGE_OFFSET UNITYSDK_OFFSET(0x1B8D5930)
#define MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_GETEFFECTIVENPCID_OFFSET UNITYSDK_OFFSET(0x1B8D2780)
#define MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x1B8CF410)
#define MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_GETOMITLEVEL_OFFSET UNITYSDK_OFFSET(0x1B8D4710)
#define MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_INITCROWDNPCANIMATION_OFFSET UNITYSDK_OFFSET(0x1B8D59E0)
#define MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_INITCROWDNPCCOLLIDER_OFFSET UNITYSDK_OFFSET(0x1B8D64F0)
#define MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_INITNORMALNPCANIMATION_OFFSET UNITYSDK_OFFSET(0x1B8D71A0)
#define MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_INITNPCNAME_OFFSET UNITYSDK_OFFSET(0x1B8D6220)
#define MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1B8D1BD0)
#define MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1B8D0360)
#define MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_ISCROWDNPC_OFFSET UNITYSDK_OFFSET(0x1B8D3B90)
#define MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_ONCUSTOMSETENABLE_OFFSET UNITYSDK_OFFSET(0x1B8D7000)
#define MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_ONPOSTENTITYDISSOCIATE_OFFSET UNITYSDK_OFFSET(0x1B8D7900)
#define MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_ONPOSTENTITYREADY_OFFSET UNITYSDK_OFFSET(0x1B8D6B00)
#define MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1B8D24D0)
#define MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x1B8D1A30)
#define MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_POSTPROCESSENTITY_OFFSET UNITYSDK_OFFSET(0x1B8D5640)
#define MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_RANDOMLOOPSTATENORMALIZEDTIMEASYNC_OFFSET UNITYSDK_OFFSET(0x1B8D7880)
#define MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_REGISTERNORMALNPCPERCEPTIONTARGET_OFFSET UNITYSDK_OFFSET(0x1B8D6D90)
#define MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_SETPARAMETER_OFFSET UNITYSDK_OFFSET(0x1B8D7640)
#define MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_TRYGETNPCPERFTAG_OFFSET UNITYSDK_OFFSET(0x1B8D4840)
#define MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_TRYRENAMESERVERNPCROOTGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1B8D65A0)
#define MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B8D79D0)
#define MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8D79C0)
#define MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT__INITNPCONENABLE_OFFSET UNITYSDK_OFFSET(0x1B8D6C00)
#define MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT___BASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1B8D79F0)
#define MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT___BASE_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1B8D7A00)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigNpcSubTrait_TypeDefinitionIndex = 63504;

	class ConfigNpcSubTrait : public ::MoleMole::Config::ConfigViewObjectTraitBase
	{
	public:
		static ::MoleMole::PerformanceSettingProfile_ENPCOmitLevel* StaticGet_debugSimulateOmitLevel()
		{
			return (::MoleMole::PerformanceSettingProfile_ENPCOmitLevel*)Il2CppClass::FromTypeDefinitionIndex(ConfigNpcSubTrait_TypeDefinitionIndex)->GetStaticField(0x152C0);
		}
		static ::System::Boolean* StaticGet_debugUseDynamicUnloadPriority()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ConfigNpcSubTrait_TypeDefinitionIndex)->GetStaticField(0x152C4);
		}
		static ::System::Boolean* StaticGet_debugPrintCullVo()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ConfigNpcSubTrait_TypeDefinitionIndex)->GetStaticField(0x152C5);
		}
		static ::System::Boolean* StaticGet_debugOverrideOmitLevel()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ConfigNpcSubTrait_TypeDefinitionIndex)->GetStaticField(0x152C6);
		}
		static ::System::Boolean* StaticGet_debugCullAll()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ConfigNpcSubTrait_TypeDefinitionIndex)->GetStaticField(0x152C7);
		}
		static ::System::Boolean* StaticGet_enablePlatformCull()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ConfigNpcSubTrait_TypeDefinitionIndex)->GetStaticField(0x152C8);
		}
		::System::String* Name; // 0x18
		::System::String* ColliderKey; // 0x20
		::System::Collections::Generic::List_1<::MoleMole::Config::NpcMontageConfig*>* MontageConfigs; // 0x28
		::System::Collections::Generic::List_1<::MoleMole::Config::NpcAccessoryVoConfig*>* AccessoryList; // 0x30
		::System::Int32 NpcID; // 0x38
		::System::Int32 DynamicUnloadPriority; // 0x3C
		::System::Boolean InitEntityDisable; // 0x40
		::System::Boolean EnableAnimationStateMachine; // 0x41
		::System::Boolean EnableCrowdDistanceCulling; // 0x42
		::System::Boolean DisableFadeInOut; // 0x43
		::System::Boolean IsUsePlayerSkin; // 0x44
		::System::Boolean CustomRandomStartTimeRange; // 0x45
		::System::Boolean ActionRandomStartTime; // 0x46
		::System::Byte _padding0[0x1];
		::System::Int32 ActionID; // 0x48
		::System::Single RandomStartTimeRangeMax; // 0x4C
		::System::Single RandomStartTimeRangeMin; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT__CCTOR_OFFSET))();
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::ConfigNpcSubTrait* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::ConfigNpcSubTrait*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::ConfigNpcSubTrait* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::ConfigNpcSubTrait*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Boolean GenerateComponent(::LCNOKPIKJGM* buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_GENERATECOMPONENT_OFFSET))(this, buildContext);
		}

		static ::System::Boolean IsCrowdNpc(::System::Int32 npcId)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_ISCROWDNPC_OFFSET))(npcId);
		}

		::System::Int32 GetEffectiveNpcId(::BFAELJJHGPK* serverInfo)
		{
			return ((::System::Int32(*)(::PVOID, ::BFAELJJHGPK*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_GETEFFECTIVENPCID_OFFSET))(this, serverInfo);
		}

		::System::Boolean BuildEntityComponent(::Foundation::ViewObject::EntityBuildContext& buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::EntityBuildContext&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_BUILDENTITYCOMPONENT_OFFSET))(this, buildContext);
		}

		static ::MoleMole::PerformanceSettingProfile_ENPCOmitLevel GetOmitLevel()
		{
			return ((::MoleMole::PerformanceSettingProfile_ENPCOmitLevel(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_GETOMITLEVEL_OFFSET))();
		}

		static ::System::Boolean CreateCrowdNpc(::Foundation::ViewObject::EntityBuildContext& buildContext, ::System::Int32 npcID, ::HPABMHIGJKF* npcTemplate, ::IEAIGMHOHFH* monsterTemplate, ::UnityEngine::Vector3 bornPosition, ::UnityEngine::Quaternion bornQuaternion, ::System::Boolean disableFadeInOut, ::System::Collections::Generic::List_1<::MoleMole::Config::NpcAccessoryVoConfig*>* accessoryVoConfigList)
		{
			return ((::System::Boolean(*)(::Foundation::ViewObject::EntityBuildContext&, ::System::Int32, ::HPABMHIGJKF*, ::IEAIGMHOHFH*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, ::System::Collections::Generic::List_1<::MoleMole::Config::NpcAccessoryVoConfig*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_CREATECROWDNPC_OFFSET))(buildContext, npcID, npcTemplate, monsterTemplate, bornPosition, bornQuaternion, disableFadeInOut, accessoryVoConfigList);
		}

		static ::System::Boolean CreateNormalNpc(::Foundation::ViewObject::EntityBuildContext& buildContext, ::System::Int32 npcID, ::IEAIGMHOHFH* monsterTemplate, ::UnityEngine::Vector3 bornPosition, ::UnityEngine::Quaternion bornQuaternion, ::System::Boolean disableFadeInOut)
		{
			return ((::System::Boolean(*)(::Foundation::ViewObject::EntityBuildContext&, ::System::Int32, ::IEAIGMHOHFH*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_CREATENORMALNPC_OFFSET))(buildContext, npcID, monsterTemplate, bornPosition, bornQuaternion, disableFadeInOut);
		}

		::System::Void PostProcessEntity(::MoleMole::EntityHandle entityHandle)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_POSTPROCESSENTITY_OFFSET))(this, entityHandle);
		}

		static ::System::Void InitCrowdNpcAnimation(::MoleMole::EntityHandle entityHandle, ::System::Boolean enableStateMachine, ::System::Int32 actionID, ::System::ValueTuple_2<::System::Single, ::System::Single> randomRange, ::System::Collections::Generic::List_1<::MoleMole::Config::NpcMontageConfig*>* montageConfigs, ::System::UInt32 debugGroupID, ::System::UInt32 debugMemberID)
		{
			return ((::System::Void(*)(::MoleMole::EntityHandle, ::System::Boolean, ::System::Int32, ::System::ValueTuple_2<::System::Single, ::System::Single>, ::System::Collections::Generic::List_1<::MoleMole::Config::NpcMontageConfig*>*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_INITCROWDNPCANIMATION_OFFSET))(entityHandle, enableStateMachine, actionID, randomRange, montageConfigs, debugGroupID, debugMemberID);
		}

		static ::System::Void InitNpcName(::MoleMole::EntityHandle entityHandle, ::System::String* nameKey)
		{
			return ((::System::Void(*)(::MoleMole::EntityHandle, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_INITNPCNAME_OFFSET))(entityHandle, nameKey);
		}

		static ::System::Void InitCrowdNpcCollider(::MoleMole::EntityHandle entityHandle, ::System::String* colliderKey)
		{
			return ((::System::Void(*)(::MoleMole::EntityHandle, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_INITCROWDNPCCOLLIDER_OFFSET))(entityHandle, colliderKey);
		}

		::System::Void OnPostEntityReady(::MoleMole::EntityHandle entityHandle)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_ONPOSTENTITYREADY_OFFSET))(this, entityHandle);
		}

		::System::Void OnCustomSetEnable(::MoleMole::EntityHandle entityHandle, ::System::Boolean enable)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_ONCUSTOMSETENABLE_OFFSET))(this, entityHandle, enable);
		}

		static ::System::Void RegisterNormalNpcPerceptionTarget(::MoleMole::EntityHandle entityHandle, ::System::Boolean register_)
		{
			return ((::System::Void(*)(::MoleMole::EntityHandle, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_REGISTERNORMALNPCPERCEPTIONTARGET_OFFSET))(entityHandle, register_);
		}

		::System::Void _InitNpcOnEnable(::MoleMole::EntityHandle entityHandle, ::System::Boolean isCustomEnable)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT__INITNPCONENABLE_OFFSET))(this, entityHandle, isCustomEnable);
		}

		static ::System::Void TryRenameServerNpcRootGameObject(::MoleMole::EntityHandle entityHandle)
		{
			return ((::System::Void(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_TRYRENAMESERVERNPCROOTGAMEOBJECT_OFFSET))(entityHandle);
		}

		static ::System::Void InitNormalNpcAnimation(::MoleMole::EntityHandle entityHandle, ::System::Int32 actionID, ::System::ValueTuple_2<::System::Single, ::System::Single> randomRange, ::System::Boolean isCustomEnable)
		{
			return ((::System::Void(*)(::MoleMole::EntityHandle, ::System::Int32, ::System::ValueTuple_2<::System::Single, ::System::Single>, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_INITNORMALNPCANIMATION_OFFSET))(entityHandle, actionID, randomRange, isCustomEnable);
		}

		static ::System::Void SetParameter(::UnityEngine::Animator* animator, ::System::String* paramType, ::System::String* paramName, ::System::String* paramValue)
		{
			return ((::System::Void(*)(::UnityEngine::Animator*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_SETPARAMETER_OFFSET))(animator, paramType, paramName, paramValue);
		}

		static ::Cysharp::Threading::Tasks::UniTaskVoid RandomLoopStateNormalizedTimeAsync(::UnityEngine::Animator* animator, ::System::ValueTuple_2<::System::Single, ::System::Single> randomRange)
		{
			return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::UnityEngine::Animator*, ::System::ValueTuple_2<::System::Single, ::System::Single>))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_RANDOMLOOPSTATENORMALIZEDTIMEASYNC_OFFSET))(animator, randomRange);
		}

		static ::System::ValueTuple_2<::System::Single, ::System::Single> GetAnimationRandomStartTimeRange(::System::Boolean randomStart, ::System::Boolean customRange, ::System::Single rangeMin, ::System::Single rangeMax)
		{
			return ((::System::ValueTuple_2<::System::Single, ::System::Single>(*)(::System::Boolean, ::System::Boolean, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_GETANIMATIONRANDOMSTARTTIMERANGE_OFFSET))(randomStart, customRange, rangeMin, rangeMax);
		}

		static ::BDKCNHEEMHL* TryGetNpcPerfTag(::Foundation::ViewObject::ViewObjectHandle memberHandle, ::MMOPEGONCLP* memberComp)
		{
			return ((::BDKCNHEEMHL*(*)(::Foundation::ViewObject::ViewObjectHandle, ::MMOPEGONCLP*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_TRYGETNPCPERFTAG_OFFSET))(memberHandle, memberComp);
		}

		::System::Void OnPostEntityDissociate(::MoleMole::EntityHandle entityHandle)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT_ONPOSTENTITYDISSOCIATE_OFFSET))(this, entityHandle);
		}

		::System::Void __base_ExposeMember(::MLPHJKCMKPO* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT___BASE_EXPOSEMEMBER_OFFSET))(this, P0, P1);
		}

		::System::Boolean __base_GenerateComponent(::LCNOKPIKJGM* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT___BASE_GENERATECOMPONENT_OFFSET))(this, P0);
		}
	};
}
