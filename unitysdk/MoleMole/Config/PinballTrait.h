#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigViewObjectTraitBase.h"
#include "unitysdk/MoleMole/Config/EntityType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/Foundation/ViewObject/EntityBuildContext.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/MoleMole/Battle/PinballAbilityReference.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"

class HCGPJGBFIAC;
class LCNOKPIKJGM;
class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace MoleMole { class ConfigPinball_PinballEntityTemplate; }
namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_CONFIG_PINBALLTRAIT_APPLYTOPINBALLCOMPONENT_OFFSET UNITYSDK_OFFSET(0x18CC6EC0)
#define MOLEMOLE_CONFIG_PINBALLTRAIT_BUILDENTITYCOMPONENT_OFFSET UNITYSDK_OFFSET(0x18CC6BD0)
#define MOLEMOLE_CONFIG_PINBALLTRAIT_CACHELAUNCHERPOSITION_OFFSET UNITYSDK_OFFSET(0x18CC71F0)
#define MOLEMOLE_CONFIG_PINBALLTRAIT_CANTARGETRECEIVEKNOCKBACK_OFFSET UNITYSDK_OFFSET(0x18CC8150)
#define MOLEMOLE_CONFIG_PINBALLTRAIT_CLONE_OFFSET UNITYSDK_OFFSET(0x18CC6160)
#define MOLEMOLE_CONFIG_PINBALLTRAIT_COUNTABILITYCONFIGIDS_OFFSET UNITYSDK_OFFSET(0x18CC8910)
#define MOLEMOLE_CONFIG_PINBALLTRAIT_COUNTABILITYREFERENCES_OFFSET UNITYSDK_OFFSET(0x18CC85E0)
#define MOLEMOLE_CONFIG_PINBALLTRAIT_ENTITYTYPEPROVIDESBATTLERUNTIMECOMPONENTS_OFFSET UNITYSDK_OFFSET(0x18CC8320)
#define MOLEMOLE_CONFIG_PINBALLTRAIT_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x18CC6260)
#define MOLEMOLE_CONFIG_PINBALLTRAIT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x18CC6110)
#define MOLEMOLE_CONFIG_PINBALLTRAIT_FORMATABILITYREFERENCES_OFFSET UNITYSDK_OFFSET(0x18CC8740)
#define MOLEMOLE_CONFIG_PINBALLTRAIT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18CC67B0)
#define MOLEMOLE_CONFIG_PINBALLTRAIT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18CC6400)
#define MOLEMOLE_CONFIG_PINBALLTRAIT_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x18CC6B80)
#define MOLEMOLE_CONFIG_PINBALLTRAIT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x18CC6250)
#define MOLEMOLE_CONFIG_PINBALLTRAIT_HASABILITYREFERENCE_OFFSET UNITYSDK_OFFSET(0x18CC83E0)
#define MOLEMOLE_CONFIG_PINBALLTRAIT_HASANYABILITYCONFIGID_OFFSET UNITYSDK_OFFSET(0x18CC84C0)
#define MOLEMOLE_CONFIG_PINBALLTRAIT_HASANYABILITYREFERENCE_OFFSET UNITYSDK_OFFSET(0x18CC8470)
#define MOLEMOLE_CONFIG_PINBALLTRAIT_HASCONTACTABILITY_OFFSET UNITYSDK_OFFSET(0x18CC75D0)
#define MOLEMOLE_CONFIG_PINBALLTRAIT_HASFINITEMASS_OFFSET UNITYSDK_OFFSET(0x18CC8A10)
#define MOLEMOLE_CONFIG_PINBALLTRAIT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x18CC6810)
#define MOLEMOLE_CONFIG_PINBALLTRAIT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x18CC6480)
#define MOLEMOLE_CONFIG_PINBALLTRAIT_NORMALIZEBYKIND_OFFSET UNITYSDK_OFFSET(0x18CC7CF0)
#define MOLEMOLE_CONFIG_PINBALLTRAIT_ONPOSTENTITYDISSOCIATE_OFFSET UNITYSDK_OFFSET(0x18CC7960)
#define MOLEMOLE_CONFIG_PINBALLTRAIT_ONPOSTENTITYREADY_OFFSET UNITYSDK_OFFSET(0x18CC7360)
#define MOLEMOLE_CONFIG_PINBALLTRAIT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x18CC69F0)
#define MOLEMOLE_CONFIG_PINBALLTRAIT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x18CC6670)
#define MOLEMOLE_CONFIG_PINBALLTRAIT_POSTPROCESSENTITY_OFFSET UNITYSDK_OFFSET(0x18CC7150)
#define MOLEMOLE_CONFIG_PINBALLTRAIT_REQUIRESABILITYCOMPONENT_OFFSET UNITYSDK_OFFSET(0x18CC82D0)
#define MOLEMOLE_CONFIG_PINBALLTRAIT_REQUIRESENTITYBUILD_OFFSET UNITYSDK_OFFSET(0x18CC8360)
#define MOLEMOLE_CONFIG_PINBALLTRAIT_REQUIRESFINALMOVE_OFFSET UNITYSDK_OFFSET(0x18CC7550)
#define MOLEMOLE_CONFIG_PINBALLTRAIT_SAFEBALLMASS_OFFSET UNITYSDK_OFFSET(0x18CC8210)
#define MOLEMOLE_CONFIG_PINBALLTRAIT_SHOULDCREATEABILITYCOMPONENT_OFFSET UNITYSDK_OFFSET(0x18CC7090)
#define MOLEMOLE_CONFIG_PINBALLTRAIT_SHOULDCREATEFINALMOVECOMPONENT_OFFSET UNITYSDK_OFFSET(0x18CC6FC0)
#define MOLEMOLE_CONFIG_PINBALLTRAIT_TRYRESOLVELAUNCHERCONTEXT_OFFSET UNITYSDK_OFFSET(0x18CC7AC0)
#define MOLEMOLE_CONFIG_PINBALLTRAIT_TRYRESOLVETEMPLATE_OFFSET UNITYSDK_OFFSET(0x18CC6CE0)
#define MOLEMOLE_CONFIG_PINBALLTRAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x18CC8A90)
#define MOLEMOLE_CONFIG_PINBALLTRAIT___BASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x18CC8AA0)
#define MOLEMOLE_CONFIG_PINBALLTRAIT___BASE_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x18CC8AB0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int PinballTrait_TypeDefinitionIndex = 83399;

	class PinballTrait : public ::MoleMole::Config::ConfigViewObjectTraitBase
	{
	public:
		::System::String* TemplateKey; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PINBALLTRAIT__CTOR_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PINBALLTRAIT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PINBALLTRAIT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PINBALLTRAIT_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PINBALLTRAIT_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PINBALLTRAIT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PINBALLTRAIT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::PinballTrait* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::PinballTrait*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PINBALLTRAIT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PINBALLTRAIT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PINBALLTRAIT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::PinballTrait* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::PinballTrait*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PINBALLTRAIT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Boolean GenerateComponent(::LCNOKPIKJGM* buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PINBALLTRAIT_GENERATECOMPONENT_OFFSET))(this, buildContext);
		}

		::System::Boolean BuildEntityComponent(::Foundation::ViewObject::EntityBuildContext& buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::EntityBuildContext&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PINBALLTRAIT_BUILDENTITYCOMPONENT_OFFSET))(this, buildContext);
		}

		::System::Void PostProcessEntity(::MoleMole::EntityHandle entityHandle)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PINBALLTRAIT_POSTPROCESSENTITY_OFFSET))(this, entityHandle);
		}

		::System::Void OnPostEntityReady(::MoleMole::EntityHandle entityHandle)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PINBALLTRAIT_ONPOSTENTITYREADY_OFFSET))(this, entityHandle);
		}

		::System::Void OnPostEntityDissociate(::MoleMole::EntityHandle entityHandle)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PINBALLTRAIT_ONPOSTENTITYDISSOCIATE_OFFSET))(this, entityHandle);
		}

		static ::System::Void CacheLauncherPosition(::MoleMole::EntityHandle entityHandle, ::System::String* readyEventName, ::System::String* launchEventName)
		{
			return ((::System::Void(*)(::MoleMole::EntityHandle, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PINBALLTRAIT_CACHELAUNCHERPOSITION_OFFSET))(entityHandle, readyEventName, launchEventName);
		}

		static ::System::Boolean TryResolveLauncherContext(::MoleMole::Battle::Entity* entity, ::Foundation::ViewObject::ViewObjectHandle& launcherViewObject, ::UnityEngine::Vector3& position, ::System::String*& reason)
		{
			return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::Foundation::ViewObject::ViewObjectHandle&, ::UnityEngine::Vector3&, ::System::String*&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PINBALLTRAIT_TRYRESOLVELAUNCHERCONTEXT_OFFSET))(entity, launcherViewObject, position, reason);
		}

		::System::Void ApplyToPinballComponent(::HCGPJGBFIAC* component, ::MoleMole::ConfigPinball_PinballEntityTemplate* template_)
		{
			return ((::System::Void(*)(::PVOID, ::HCGPJGBFIAC*, ::MoleMole::ConfigPinball_PinballEntityTemplate*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PINBALLTRAIT_APPLYTOPINBALLCOMPONENT_OFFSET))(this, component, template_);
		}

		::System::Boolean TryResolveTemplate(::System::Boolean logError, ::MoleMole::ConfigPinball_PinballEntityTemplate*& template_)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::MoleMole::ConfigPinball_PinballEntityTemplate*&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PINBALLTRAIT_TRYRESOLVETEMPLATE_OFFSET))(this, logError, template_);
		}

		static ::System::Void NormalizeByKind(::HCGPJGBFIAC* component)
		{
			return ((::System::Void(*)(::HCGPJGBFIAC*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PINBALLTRAIT_NORMALIZEBYKIND_OFFSET))(component);
		}

		static ::System::Boolean RequiresFinalMove(::HCGPJGBFIAC* component)
		{
			return ((::System::Boolean(*)(::HCGPJGBFIAC*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PINBALLTRAIT_REQUIRESFINALMOVE_OFFSET))(component);
		}

		static ::System::Boolean RequiresAbilityComponent(::HCGPJGBFIAC* component)
		{
			return ((::System::Boolean(*)(::HCGPJGBFIAC*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PINBALLTRAIT_REQUIRESABILITYCOMPONENT_OFFSET))(component);
		}

		static ::System::Boolean ShouldCreateFinalMoveComponent(::MoleMole::Config::EntityType entityType, ::HCGPJGBFIAC* component)
		{
			return ((::System::Boolean(*)(::MoleMole::Config::EntityType, ::HCGPJGBFIAC*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PINBALLTRAIT_SHOULDCREATEFINALMOVECOMPONENT_OFFSET))(entityType, component);
		}

		static ::System::Boolean ShouldCreateAbilityComponent(::MoleMole::Config::EntityType entityType, ::HCGPJGBFIAC* component)
		{
			return ((::System::Boolean(*)(::MoleMole::Config::EntityType, ::HCGPJGBFIAC*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PINBALLTRAIT_SHOULDCREATEABILITYCOMPONENT_OFFSET))(entityType, component);
		}

		static ::System::Boolean EntityTypeProvidesBattleRuntimeComponents(::MoleMole::Config::EntityType entityType)
		{
			return ((::System::Boolean(*)(::MoleMole::Config::EntityType))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PINBALLTRAIT_ENTITYTYPEPROVIDESBATTLERUNTIMECOMPONENTS_OFFSET))(entityType);
		}

		::System::Boolean RequiresEntityBuild()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PINBALLTRAIT_REQUIRESENTITYBUILD_OFFSET))(this);
		}

		static ::System::Boolean HasContactAbility(::HCGPJGBFIAC* component)
		{
			return ((::System::Boolean(*)(::HCGPJGBFIAC*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PINBALLTRAIT_HASCONTACTABILITY_OFFSET))(component);
		}

		static ::System::Boolean HasAbilityReference(::MoleMole::Battle::PinballAbilityReference abilityReference)
		{
			return ((::System::Boolean(*)(::MoleMole::Battle::PinballAbilityReference))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PINBALLTRAIT_HASABILITYREFERENCE_OFFSET))(abilityReference);
		}

		static ::System::Boolean HasAnyAbilityReference(::Il2CppArray<::MoleMole::Battle::PinballAbilityReference>* abilityReferences)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::MoleMole::Battle::PinballAbilityReference>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PINBALLTRAIT_HASANYABILITYREFERENCE_OFFSET))(abilityReferences);
		}

		static ::System::String* FormatAbilityReferences(::MoleMole::Battle::PinballAbilityReference abilityReference, ::Il2CppArray<::MoleMole::Battle::PinballAbilityReference>* extraAbilityReferences, ::Il2CppArray<::System::Int32>* abilityConfigIDs)
		{
			return ((::System::String*(*)(::MoleMole::Battle::PinballAbilityReference, ::Il2CppArray<::MoleMole::Battle::PinballAbilityReference>*, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PINBALLTRAIT_FORMATABILITYREFERENCES_OFFSET))(abilityReference, extraAbilityReferences, abilityConfigIDs);
		}

		static ::System::Int32 CountAbilityReferences(::Il2CppArray<::MoleMole::Battle::PinballAbilityReference>* abilityReferences)
		{
			return ((::System::Int32(*)(::Il2CppArray<::MoleMole::Battle::PinballAbilityReference>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PINBALLTRAIT_COUNTABILITYREFERENCES_OFFSET))(abilityReferences);
		}

		static ::System::Boolean HasAnyAbilityConfigID(::Il2CppArray<::System::Int32>* abilityConfigIDs)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PINBALLTRAIT_HASANYABILITYCONFIGID_OFFSET))(abilityConfigIDs);
		}

		static ::System::Int32 CountAbilityConfigIDs(::Il2CppArray<::System::Int32>* abilityConfigIDs)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PINBALLTRAIT_COUNTABILITYCONFIGIDS_OFFSET))(abilityConfigIDs);
		}

		static ::System::Single SafeBallMass(::System::Single value)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PINBALLTRAIT_SAFEBALLMASS_OFFSET))(value);
		}

		static ::System::Boolean CanTargetReceiveKnockback(::HCGPJGBFIAC* component)
		{
			return ((::System::Boolean(*)(::HCGPJGBFIAC*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PINBALLTRAIT_CANTARGETRECEIVEKNOCKBACK_OFFSET))(component);
		}

		static ::System::Boolean HasFiniteMass(::System::Single mass)
		{
			return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PINBALLTRAIT_HASFINITEMASS_OFFSET))(mass);
		}

		::System::Void __base_ExposeMember(::MLPHJKCMKPO* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PINBALLTRAIT___BASE_EXPOSEMEMBER_OFFSET))(this, P0, P1);
		}

		::System::Boolean __base_GenerateComponent(::LCNOKPIKJGM* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PINBALLTRAIT___BASE_GENERATECOMPONENT_OFFSET))(this, P0);
		}
	};
}
