#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/CameraHackOperateType.h"
#include "unitysdk/MoleMole/Config/ConfigViewObjectTraitBase.h"
#include "unitysdk/MoleMole/Config/HackObjectType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/Foundation/ViewObject/EntityBuildContext.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class BFAELJJHGPK;
class CNMGONAFCOM;
class HALJDHEKNFG;
class KGDOPHMJEOO;
class LCNOKPIKJGM;
class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_HACKOBJECTTRAIT_BUILDENTITYCOMPONENT_OFFSET UNITYSDK_OFFSET(0x1760DB40)
#define MOLEMOLE_CONFIG_HACKOBJECTTRAIT_CLONE_OFFSET UNITYSDK_OFFSET(0x17608B70)
#define MOLEMOLE_CONFIG_HACKOBJECTTRAIT_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x17608C70)
#define MOLEMOLE_CONFIG_HACKOBJECTTRAIT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x17608A80)
#define MOLEMOLE_CONFIG_HACKOBJECTTRAIT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1760CDD0)
#define MOLEMOLE_CONFIG_HACKOBJECTTRAIT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1760A5A0)
#define MOLEMOLE_CONFIG_HACKOBJECTTRAIT_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1760D9B0)
#define MOLEMOLE_CONFIG_HACKOBJECTTRAIT_GETGADGETVIEWOBJECTID_OFFSET UNITYSDK_OFFSET(0x1760EC80)
#define MOLEMOLE_CONFIG_HACKOBJECTTRAIT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x17608C60)
#define MOLEMOLE_CONFIG_HACKOBJECTTRAIT_GETMEMBERCONFIG_1_OFFSET UNITYSDK_OFFSET(0x1760DFE0)
#define MOLEMOLE_CONFIG_HACKOBJECTTRAIT_GETMEMBERCONFIG_OFFSET UNITYSDK_OFFSET(0x1760DEB0)
#define MOLEMOLE_CONFIG_HACKOBJECTTRAIT_GETVALUE_OFFSET UNITYSDK_OFFSET(0x1760EEC0)
#define MOLEMOLE_CONFIG_HACKOBJECTTRAIT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1760CE30)
#define MOLEMOLE_CONFIG_HACKOBJECTTRAIT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1760A620)
#define MOLEMOLE_CONFIG_HACKOBJECTTRAIT_ONPOSTENTITYDISSOCIATE_OFFSET UNITYSDK_OFFSET(0x1760F070)
#define MOLEMOLE_CONFIG_HACKOBJECTTRAIT_ONPOSTENTITYREADY_OFFSET UNITYSDK_OFFSET(0x1760F0C0)
#define MOLEMOLE_CONFIG_HACKOBJECTTRAIT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1760D820)
#define MOLEMOLE_CONFIG_HACKOBJECTTRAIT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x1760CC90)
#define MOLEMOLE_CONFIG_HACKOBJECTTRAIT_RESOLVERUNTIMETRAIT_1_OFFSET UNITYSDK_OFFSET(0x1760DC40)
#define MOLEMOLE_CONFIG_HACKOBJECTTRAIT_RESOLVERUNTIMETRAIT_2_OFFSET UNITYSDK_OFFSET(0x1760DF30)
#define MOLEMOLE_CONFIG_HACKOBJECTTRAIT_RESOLVERUNTIMETRAIT_3_OFFSET UNITYSDK_OFFSET(0x1760E640)
#define MOLEMOLE_CONFIG_HACKOBJECTTRAIT_RESOLVERUNTIMETRAIT_OFFSET UNITYSDK_OFFSET(0x1760DA60)
#define MOLEMOLE_CONFIG_HACKOBJECTTRAIT_SHOULDENABLENPCSPACING_OFFSET UNITYSDK_OFFSET(0x1760EB70)
#define MOLEMOLE_CONFIG_HACKOBJECTTRAIT_TOVECTOR3_OFFSET UNITYSDK_OFFSET(0x1760EAC0)
#define MOLEMOLE_CONFIG_HACKOBJECTTRAIT_TRYGETMONSTERBASEID_1_OFFSET UNITYSDK_OFFSET(0x1760EBD0)
#define MOLEMOLE_CONFIG_HACKOBJECTTRAIT_TRYGETMONSTERBASEID_OFFSET UNITYSDK_OFFSET(0x1760ECE0)
#define MOLEMOLE_CONFIG_HACKOBJECTTRAIT_TRYGETNPCSUBID_OFFSET UNITYSDK_OFFSET(0x1760ED50)
#define MOLEMOLE_CONFIG_HACKOBJECTTRAIT_TRYGETSCANMAPPINGKEY_OFFSET UNITYSDK_OFFSET(0x1760E260)
#define MOLEMOLE_CONFIG_HACKOBJECTTRAIT_TRYRESOLVERUNTIMETRAIT_OFFSET UNITYSDK_OFFSET(0x1760E700)
#define MOLEMOLE_CONFIG_HACKOBJECTTRAIT_TRYRESOLVESCANMAPPINGTRAIT_OFFSET UNITYSDK_OFFSET(0x1760E790)
#define MOLEMOLE_CONFIG_HACKOBJECTTRAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x1760F330)
#define MOLEMOLE_CONFIG_HACKOBJECTTRAIT___BASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1760F360)
#define MOLEMOLE_CONFIG_HACKOBJECTTRAIT___BASE_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1760F370)

namespace MoleMole::Config
{
	inline static constexpr unsigned int HackObjectTrait_TypeDefinitionIndex = 53623;

	class HackObjectTrait : public ::MoleMole::Config::ConfigViewObjectTraitBase
	{
	public:
		// static const ::System::Int32 ScanMappingTypeAvatar = 0x0; // 0x0
		// static const ::System::Int32 ScanMappingTypeMonster = 0x1; // 0x0
		// static const ::System::Int32 ScanMappingTypeGadget = 0x2; // 0x0
		// static const ::System::Int32 ScanMappingTypeNpc = 0x3; // 0x0
		::MoleMole::Config::HackObjectType HackObjectType; // 0x18
		::MoleMole::Config::CameraHackOperateType CameraHackOperateType; // 0x1C
		::System::Int32 ScanID; // 0x20
		::System::Single InteractDistanceOffset; // 0x24
		::System::String* AttachPoint; // 0x28
		::UnityEngine::Vector3 AttachOffset; // 0x30
		::System::Byte _padding0[0x4];
		::System::String* DetectPoint; // 0x40
		::System::Single HoldTime; // 0x48
		::System::Boolean OnlyCheckByCameraHackMode; // 0x4C
		::System::Boolean CanInteract; // 0x4D
		::System::Boolean OverrideNPCSpacing; // 0x4E
		::System::Boolean EnableNPCSpacing; // 0x4F
		::System::String* MobileTipKey; // 0x50
		::System::String* ConsoleTipKey; // 0x58
		::System::String* HackViewMobileTipKey; // 0x60
		::System::String* HackViewConsoleTipKey; // 0x68
		::System::String* CameraViewOverrideKey; // 0x70
		::System::Boolean CanInteractInNoramlMode; // 0x78
		::System::Boolean CanInteractInCameralMode; // 0x79
		::System::Boolean CanInteractInDroneMode; // 0x7A
		::System::Boolean CanInteractInRobotMode; // 0x7B
		::System::Boolean CanInteractInGiantMechMode; // 0x7C
		::System::Boolean UseOutLineEffect; // 0x7D
		::System::Boolean UseOverlapEffect; // 0x7E
		::System::Byte _padding1[0x1];
		::System::Collections::Generic::List_1<::System::Int32>* RelatedConfigIDList; // 0x80
		::System::Boolean UseForwardAngleRange; // 0x88
		::System::Byte _padding2[0x3];
		::System::Single InteractAngleRangeMin; // 0x8C
		::System::Single InteractAngleRangeMax; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKOBJECTTRAIT__CTOR_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKOBJECTTRAIT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKOBJECTTRAIT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKOBJECTTRAIT_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKOBJECTTRAIT_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKOBJECTTRAIT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKOBJECTTRAIT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::HackObjectTrait* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::HackObjectTrait*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKOBJECTTRAIT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKOBJECTTRAIT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKOBJECTTRAIT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::HackObjectTrait* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::HackObjectTrait*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKOBJECTTRAIT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Boolean GenerateComponent(::LCNOKPIKJGM* buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKOBJECTTRAIT_GENERATECOMPONENT_OFFSET))(this, buildContext);
		}

		::System::Boolean BuildEntityComponent(::Foundation::ViewObject::EntityBuildContext& buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::EntityBuildContext&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKOBJECTTRAIT_BUILDENTITYCOMPONENT_OFFSET))(this, buildContext);
		}

		::MoleMole::Config::HackObjectTrait* ResolveRuntimeTrait(::LCNOKPIKJGM* buildContext)
		{
			return ((::MoleMole::Config::HackObjectTrait*(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKOBJECTTRAIT_RESOLVERUNTIMETRAIT_OFFSET))(this, buildContext);
		}

		::MoleMole::Config::HackObjectTrait* ResolveRuntimeTrait_1(::Foundation::ViewObject::EntityBuildContext buildContext)
		{
			return ((::MoleMole::Config::HackObjectTrait*(*)(::PVOID, ::Foundation::ViewObject::EntityBuildContext))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKOBJECTTRAIT_RESOLVERUNTIMETRAIT_1_OFFSET))(this, buildContext);
		}

		::MoleMole::Config::HackObjectTrait* ResolveRuntimeTrait_2(::BFAELJJHGPK* serverInfo, ::CNMGONAFCOM* config, ::HALJDHEKNFG* memberConfig)
		{
			return ((::MoleMole::Config::HackObjectTrait*(*)(::PVOID, ::BFAELJJHGPK*, ::CNMGONAFCOM*, ::HALJDHEKNFG*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKOBJECTTRAIT_RESOLVERUNTIMETRAIT_2_OFFSET))(this, serverInfo, config, memberConfig);
		}

		::MoleMole::Config::HackObjectTrait* ResolveRuntimeTrait_3(::System::Int32 id, ::System::Int32 typeId)
		{
			return ((::MoleMole::Config::HackObjectTrait*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKOBJECTTRAIT_RESOLVERUNTIMETRAIT_3_OFFSET))(this, id, typeId);
		}

		::System::Boolean TryResolveRuntimeTrait(::System::Int32 id, ::System::Int32 typeId, ::MoleMole::Config::HackObjectTrait*& trait)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::MoleMole::Config::HackObjectTrait*&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKOBJECTTRAIT_TRYRESOLVERUNTIMETRAIT_OFFSET))(this, id, typeId, trait);
		}

		::System::Boolean TryResolveScanMappingTrait(::System::Int32 id, ::System::Int32 typeId, ::MoleMole::Config::HackObjectTrait*& trait)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::MoleMole::Config::HackObjectTrait*&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKOBJECTTRAIT_TRYRESOLVESCANMAPPINGTRAIT_OFFSET))(this, id, typeId, trait);
		}

		::System::Boolean ShouldEnableNPCSpacing()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKOBJECTTRAIT_SHOULDENABLENPCSPACING_OFFSET))(this);
		}

		static ::HALJDHEKNFG* GetMemberConfig(::BFAELJJHGPK* serverInfo)
		{
			return ((::HALJDHEKNFG*(*)(::BFAELJJHGPK*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKOBJECTTRAIT_GETMEMBERCONFIG_OFFSET))(serverInfo);
		}

		static ::HALJDHEKNFG* GetMemberConfig_1(::Foundation::ViewObject::ViewObjectHandle handle)
		{
			return ((::HALJDHEKNFG*(*)(::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKOBJECTTRAIT_GETMEMBERCONFIG_1_OFFSET))(handle);
		}

		static ::System::Boolean TryGetScanMappingKey(::BFAELJJHGPK* serverInfo, ::CNMGONAFCOM* config, ::HALJDHEKNFG* memberConfig, ::System::Int32& id, ::System::Int32& typeId)
		{
			return ((::System::Boolean(*)(::BFAELJJHGPK*, ::CNMGONAFCOM*, ::HALJDHEKNFG*, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKOBJECTTRAIT_TRYGETSCANMAPPINGKEY_OFFSET))(serverInfo, config, memberConfig, id, typeId);
		}

		static ::System::Int32 GetGadgetViewObjectId(::CNMGONAFCOM* config, ::HALJDHEKNFG* memberConfig)
		{
			return ((::System::Int32(*)(::CNMGONAFCOM*, ::HALJDHEKNFG*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKOBJECTTRAIT_GETGADGETVIEWOBJECTID_OFFSET))(config, memberConfig);
		}

		static ::System::Boolean TryGetNpcSubId(::CNMGONAFCOM* config, ::System::Int32& npcId)
		{
			return ((::System::Boolean(*)(::CNMGONAFCOM*, ::System::Int32&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKOBJECTTRAIT_TRYGETNPCSUBID_OFFSET))(config, npcId);
		}

		static ::System::Boolean TryGetMonsterBaseId(::KGDOPHMJEOO* monsterInfo, ::System::Int32& monsterBaseId)
		{
			return ((::System::Boolean(*)(::KGDOPHMJEOO*, ::System::Int32&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKOBJECTTRAIT_TRYGETMONSTERBASEID_OFFSET))(monsterInfo, monsterBaseId);
		}

		static ::System::Boolean TryGetMonsterBaseId_1(::System::Int32 monsterId, ::System::Boolean isSubId, ::System::Int32& monsterBaseId)
		{
			return ((::System::Boolean(*)(::System::Int32, ::System::Boolean, ::System::Int32&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKOBJECTTRAIT_TRYGETMONSTERBASEID_1_OFFSET))(monsterId, isSubId, monsterBaseId);
		}

		static ::UnityEngine::Vector3 ToVector3(::System::Collections::Generic::IReadOnlyList_1<::System::Single>* values)
		{
			return ((::UnityEngine::Vector3(*)(::System::Collections::Generic::IReadOnlyList_1<::System::Single>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKOBJECTTRAIT_TOVECTOR3_OFFSET))(values);
		}

		static ::System::Single GetValue(::System::Collections::Generic::IReadOnlyList_1<::System::Single>* values, ::System::Int32 index)
		{
			return ((::System::Single(*)(::System::Collections::Generic::IReadOnlyList_1<::System::Single>*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKOBJECTTRAIT_GETVALUE_OFFSET))(values, index);
		}

		::System::Void OnPostEntityDissociate(::MoleMole::EntityHandle entityHandle)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKOBJECTTRAIT_ONPOSTENTITYDISSOCIATE_OFFSET))(this, entityHandle);
		}

		::System::Void OnPostEntityReady(::MoleMole::EntityHandle entityHandle)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKOBJECTTRAIT_ONPOSTENTITYREADY_OFFSET))(this, entityHandle);
		}

		::System::Void __base_ExposeMember(::MLPHJKCMKPO* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKOBJECTTRAIT___BASE_EXPOSEMEMBER_OFFSET))(this, P0, P1);
		}

		::System::Boolean __base_GenerateComponent(::LCNOKPIKJGM* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKOBJECTTRAIT___BASE_GENERATECOMPONENT_OFFSET))(this, P0);
		}
	};
}
