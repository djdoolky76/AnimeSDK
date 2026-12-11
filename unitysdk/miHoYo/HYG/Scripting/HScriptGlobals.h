#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/miHoYo/HYG/Scripting/HScriptVariableCollectionType.h"
#include "unitysdk/miHoYo/HYG/Scripting/HScriptVariableTypeCategory.h"
#include "unitysdk/miHoYo/HYG/Scripting/HScriptVariableTypeInfo.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"
#include "unitysdk/miHoYo/HYG/Scripting/HScriptVariableDefinition.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class HScriptVariableFactory; }
namespace miHoYo::HYG::Scripting { class HScriptVariableTemplate; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }
namespace miHoYo::HYG::Scripting { class InDataPort; }
namespace miHoYo::HYG::Scripting { class NodeExecutionContext; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTGLOBALS_CANBEMADEREPLICATABLE_OFFSET UNITYSDK_OFFSET(0xC12FFA0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTGLOBALS_CREATEFROMTEMPLATE_1_OFFSET UNITYSDK_OFFSET(0xC130ED0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTGLOBALS_CREATEFROMTEMPLATE_OFFSET UNITYSDK_OFFSET(0xC1308F0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTGLOBALS_GETTYPEFROMTYPEINFO_OFFSET UNITYSDK_OFFSET(0xC130500)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTGLOBALS_ISREPLICATABLEDEFINITION_OFFSET UNITYSDK_OFFSET(0xC131030)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTGLOBALS_ISTYPECATEGORYREPLICATABLEINCONTAINER_OFFSET UNITYSDK_OFFSET(0xC130460)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTGLOBALS_ISTYPEREPLICATABLE_OFFSET UNITYSDK_OFFSET(0xC130380)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTGLOBALS_TRYRESOLVEUNCONNECTEDGAMEPLAYABILITYHANDLEINDATAPORT_OFFSET UNITYSDK_OFFSET(0xC1306C0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTGLOBALS__CCTOR_OFFSET UNITYSDK_OFFSET(0xC130A10)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptGlobals_TypeDefinitionIndex = 11669;

	class HScriptGlobals : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::Scripting::HScriptVariableFactory** StaticGet_VariableFactory()
		{
			return (::miHoYo::HYG::Scripting::HScriptVariableFactory**)Il2CppClass::FromTypeDefinitionIndex(HScriptGlobals_TypeDefinitionIndex)->GetStaticField(0x9F80, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::String*, ::miHoYo::HYG::Scripting::HScriptVariableCollectionType>, ::miHoYo::HYG::Scripting::HScriptVariableTemplate*>** StaticGet_TemplateByElementTypeNameAndCollectionType()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::String*, ::miHoYo::HYG::Scripting::HScriptVariableCollectionType>, ::miHoYo::HYG::Scripting::HScriptVariableTemplate*>**)Il2CppClass::FromTypeDefinitionIndex(HScriptGlobals_TypeDefinitionIndex)->GetStaticField(0x9F88, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::miHoYo::HYG::Scripting::HScriptVariableTemplate*>** StaticGet_TemplateByValueType()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::miHoYo::HYG::Scripting::HScriptVariableTemplate*>**)Il2CppClass::FromTypeDefinitionIndex(HScriptGlobals_TypeDefinitionIndex)->GetStaticField(0x9F90, 2);
		}
		static ::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::HScriptVariableTypeInfo>** StaticGet_AllowedVariableTypes()
		{
			return (::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::HScriptVariableTypeInfo>**)Il2CppClass::FromTypeDefinitionIndex(HScriptGlobals_TypeDefinitionIndex)->GetStaticField(0x9F98, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet_ReplicatedNames()
		{
			return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(HScriptGlobals_TypeDefinitionIndex)->GetStaticField(0x9FA0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTGLOBALS__CCTOR_OFFSET))();
		}

		static ::System::Boolean CanBeMadeReplicatable(::miHoYo::HYG::Scripting::HScriptVariableDefinition B9FC712135ABA60F)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Scripting::HScriptVariableDefinition))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTGLOBALS_CANBEMADEREPLICATABLE_OFFSET))(B9FC712135ABA60F);
		}

		static ::System::Type* GetTypeFromTypeInfo(::miHoYo::HYG::Scripting::HScriptVariableTypeInfo ED0342DAF2C5767C)
		{
			return ((::System::Type*(*)(::miHoYo::HYG::Scripting::HScriptVariableTypeInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTGLOBALS_GETTYPEFROMTYPEINFO_OFFSET))(ED0342DAF2C5767C);
		}

		static ::System::Boolean TryResolveUnconnectedGameplayAbilityHandleInDataPort(::miHoYo::HYG::Scripting::InDataPort* A8E875D4327C2026, ::miHoYo::HYG::Scripting::NodeExecutionContext* EFF8DE3240CAF48C, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle& E60C781D5FF2FD9B)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Scripting::InDataPort*, ::miHoYo::HYG::Scripting::NodeExecutionContext*, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTGLOBALS_TRYRESOLVEUNCONNECTEDGAMEPLAYABILITYHANDLEINDATAPORT_OFFSET))(A8E875D4327C2026, EFF8DE3240CAF48C, E60C781D5FF2FD9B);
		}

		static ::miHoYo::HYG::Scripting::IHScriptVariable* CreateFromTemplate(::System::Type* A305C6D1845B2700)
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTGLOBALS_CREATEFROMTEMPLATE_OFFSET))(A305C6D1845B2700);
		}

		static ::System::Boolean IsTypeReplicatable(::miHoYo::HYG::Scripting::HScriptVariableTypeInfo ED0342DAF2C5767C)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Scripting::HScriptVariableTypeInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTGLOBALS_ISTYPEREPLICATABLE_OFFSET))(ED0342DAF2C5767C);
		}

		static ::miHoYo::HYG::Scripting::IHScriptVariable* CreateFromTemplate_1(::miHoYo::HYG::Scripting::HScriptVariableDefinition B9FC712135ABA60F)
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::miHoYo::HYG::Scripting::HScriptVariableDefinition))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTGLOBALS_CREATEFROMTEMPLATE_1_OFFSET))(B9FC712135ABA60F);
		}

		static ::System::Boolean IsReplicatableDefinition(::miHoYo::HYG::Scripting::HScriptVariableDefinition B9FC712135ABA60F)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Scripting::HScriptVariableDefinition))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTGLOBALS_ISREPLICATABLEDEFINITION_OFFSET))(B9FC712135ABA60F);
		}

		static ::System::Boolean IsTypeCategoryReplicatableInContainer(::miHoYo::HYG::Scripting::HScriptVariableTypeCategory AF949F9195C8A1B0)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Scripting::HScriptVariableTypeCategory))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTGLOBALS_ISTYPECATEGORYREPLICATABLEINCONTAINER_OFFSET))(AF949F9195C8A1B0);
		}
	};
}
