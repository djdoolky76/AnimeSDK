#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/MoleMole/Config/EntityType.h"
#include "unitysdk/Nap/NapECS/ComponentMask.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class ABOAIIFNBEF;
class CNMGONAFCOM;
namespace Foundation::ViewObject { class EntityBuildContext_TempEcsComponentContainer; }
namespace Foundation::ViewObject { class ITraitEntityBuild; }
namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FOUNDATION_VIEWOBJECT_ENTITYBUILDCONTEXT_CREATE_OFFSET UNITYSDK_OFFSET(0x151C9D00)
#define FOUNDATION_VIEWOBJECT_ENTITYBUILDCONTEXT_DEBUGLOGVOENTITYCREATE_OFFSET UNITYSDK_OFFSET(0x151C96B0)
#define FOUNDATION_VIEWOBJECT_ENTITYBUILDCONTEXT_DISPOSE_OFFSET UNITYSDK_OFFSET(0x7CD530)
#define FOUNDATION_VIEWOBJECT_ENTITYBUILDCONTEXT_DUMPTOCOMPONENTLIST_OFFSET UNITYSDK_OFFSET(0x7CD520)
#define FOUNDATION_VIEWOBJECT_ENTITYBUILDCONTEXT_GENERATECOMPONENTBYTRAIT_OFFSET UNITYSDK_OFFSET(0x7CD4B0)
#define FOUNDATION_VIEWOBJECT_ENTITYBUILDCONTEXT_GENERATECOMPONENTBYVIEWOBJECTCONFIG_OFFSET UNITYSDK_OFFSET(0x7CD4C0)
#define FOUNDATION_VIEWOBJECT_ENTITYBUILDCONTEXT_GENERATEENTITYHANDLE_OFFSET UNITYSDK_OFFSET(0x7CD490)
#define FOUNDATION_VIEWOBJECT_ENTITYBUILDCONTEXT_GETNPCIDBYENTITY_OFFSET UNITYSDK_OFFSET(0x151C9700)
#define FOUNDATION_VIEWOBJECT_ENTITYBUILDCONTEXT_GET_OUTER_OFFSET UNITYSDK_OFFSET(0x7CD470)
#define FOUNDATION_VIEWOBJECT_ENTITYBUILDCONTEXT_SETTYPE_OFFSET UNITYSDK_OFFSET(0x7CD4D0)
#define FOUNDATION_VIEWOBJECT_ENTITYBUILDCONTEXT_SET_OUTER_OFFSET UNITYSDK_OFFSET(0x7CD480)
#define FOUNDATION_VIEWOBJECT_ENTITYBUILDCONTEXT_VALIDATE_OFFSET UNITYSDK_OFFSET(0x7CD540)
#define FOUNDATION_VIEWOBJECT_ENTITYBUILDCONTEXT__CCTOR_OFFSET UNITYSDK_OFFSET(0x151CA0E0)

namespace Foundation::ViewObject
{
	inline static constexpr unsigned int EntityBuildContext_TypeDefinitionIndex = 76716;

	struct alignas(8) EntityBuildContext
	{
		static ::System::Boolean* StaticGet_Debug_LogVoEntityCreate()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EntityBuildContext_TypeDefinitionIndex)->GetStaticField(0x16590);
		}
		::Foundation::ViewObject::EntityBuildContext_TempEcsComponentContainer* componentContainer; // 0x10
		::Nap::NapECS::ComponentMask RequireMask; // 0x18
		::Nap::NapECS::ComponentMask ExitsMask; // 0x58
		::MoleMole::Config::EntityType EntityType; // 0x98
		::System::Byte _padding0[0x4];
		::Foundation::ViewObject::ViewObjectHandle _Outer_k__BackingField; // 0xA0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_ENTITYBUILDCONTEXT__CCTOR_OFFSET))();
		}

		::Foundation::ViewObject::ViewObjectHandle get_Outer()
		{
			return ((::Foundation::ViewObject::ViewObjectHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_ENTITYBUILDCONTEXT_GET_OUTER_OFFSET))(this);
		}

		::System::Void set_Outer(::Foundation::ViewObject::ViewObjectHandle value)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_ENTITYBUILDCONTEXT_SET_OUTER_OFFSET))(this, value);
		}

		::MoleMole::EntityHandle GenerateEntityHandle()
		{
			return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_ENTITYBUILDCONTEXT_GENERATEENTITYHANDLE_OFFSET))(this);
		}

		static ::System::Void DebugLogVoEntityCreate(::MoleMole::Battle::Entity* entity, ::MoleMole::Config::EntityType entityType)
		{
			return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::MoleMole::Config::EntityType))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_ENTITYBUILDCONTEXT_DEBUGLOGVOENTITYCREATE_OFFSET))(entity, entityType);
		}

		static ::System::Int32 GetNpcIDByEntity(::MoleMole::Battle::Entity* entity)
		{
			return ((::System::Int32(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_ENTITYBUILDCONTEXT_GETNPCIDBYENTITY_OFFSET))(entity);
		}

		::System::Void GenerateComponentByTrait(::Foundation::ViewObject::ITraitEntityBuild* trait)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::ITraitEntityBuild*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_ENTITYBUILDCONTEXT_GENERATECOMPONENTBYTRAIT_OFFSET))(this, trait);
		}

		::System::Void GenerateComponentByViewObjectConfig(::CNMGONAFCOM* configViewObject)
		{
			return ((::System::Void(*)(::PVOID, ::CNMGONAFCOM*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_ENTITYBUILDCONTEXT_GENERATECOMPONENTBYVIEWOBJECTCONFIG_OFFSET))(this, configViewObject);
		}

		::System::Void SetType(::MoleMole::Config::EntityType entityType)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::EntityType))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_ENTITYBUILDCONTEXT_SETTYPE_OFFSET))(this, entityType);
		}

		::System::Void DumpToComponentList(::System::Collections::Generic::List_1<::ABOAIIFNBEF*>* componentList)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_ENTITYBUILDCONTEXT_DUMPTOCOMPONENTLIST_OFFSET))(this, componentList);
		}

		/*
		static ::Foundation::ViewObject::EntityBuildContext Create(::Foundation::ViewObject::ViewObjectHandle outer)
		{
			return ((::Foundation::ViewObject::EntityBuildContext(*)(::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_ENTITYBUILDCONTEXT_CREATE_OFFSET))(outer);
		}
		*/

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_ENTITYBUILDCONTEXT_DISPOSE_OFFSET))(this);
		}

		::System::Boolean Validate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_ENTITYBUILDCONTEXT_VALIDATE_OFFSET))(this);
		}
	};
}
