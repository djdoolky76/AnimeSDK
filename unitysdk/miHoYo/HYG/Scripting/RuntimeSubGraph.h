#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Scripting/HScriptCustomNodeDefinition.h"
#include "unitysdk/miHoYo/HYG/Scripting/HScriptVariableDefinition.h"

class EA1BA6EA1432F2D7;
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::FGraph { class FasterGraphEdge; }
namespace miHoYo::HYG::FGraph { class FasterGraphEditorData; }
namespace miHoYo::HYG::Scripting { class IHScript; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }
namespace miHoYo::HYG::Scripting { class NodeExecutionContext; }

#define MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH_ADDVARIABLE_OFFSET UNITYSDK_OFFSET(0xBD7B880)
#define MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH_ADD_OFFSET UNITYSDK_OFFSET(0xBD7B9D0)
#define MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH_GET_CUSTOMNODEDEFINITIONS_OFFSET UNITYSDK_OFFSET(0xBD7BBE0)
#define MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH_GET_EDGES_OFFSET UNITYSDK_OFFSET(0xBD7C2C0)
#define MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH_GET_EDITORDATA_OFFSET UNITYSDK_OFFSET(0xBD7C090)
#define MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH_GET_FASTERNODES_OFFSET UNITYSDK_OFFSET(0xBD7C2E0)
#define MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH_GET_ISRUNTIMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xBD7B9C0)
#define MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH_GET_LIBRARYRESOLVEOWNER_OFFSET UNITYSDK_OFFSET(0xBD7BF50)
#define MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH_GET_NODEEXECUTIONCONTEXT_OFFSET UNITYSDK_OFFSET(0xBD7BB50)
#define MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH_GET_NODETYPES_OFFSET UNITYSDK_OFFSET(0xBD7BDB0)
#define MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH_GET_VARIABLEDEFINITIONS_OFFSET UNITYSDK_OFFSET(0xBD7BB60)
#define MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH_HASVARIABLE_OFFSET UNITYSDK_OFFSET(0xBD7BF60)
#define MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH_REMOVEVARIABLE_OFFSET UNITYSDK_OFFSET(0xBD7C420)
#define MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH_REMOVE_OFFSET UNITYSDK_OFFSET(0xBD7C2F0)
#define MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH_RESETVARIABLEVALUES_OFFSET UNITYSDK_OFFSET(0xBD7BE30)
#define MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH_SET_EDGES_OFFSET UNITYSDK_OFFSET(0xBD7BDA0)
#define MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH_SET_EDITORDATA_OFFSET UNITYSDK_OFFSET(0xBD7C410)
#define MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH_SET_FASTERNODES_OFFSET UNITYSDK_OFFSET(0xBD7C2D0)
#define MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH_SET_ISRUNTIMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xBD7BB40)
#define MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH_TRYGETVARIABLE_OFFSET UNITYSDK_OFFSET(0xBD7BC60)
#define MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH__CTOR_OFFSET UNITYSDK_OFFSET(0xBD7C0A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int RuntimeSubGraph_TypeDefinitionIndex = 10699;

	class RuntimeSubGraph : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::FGraph::FasterGraphEdge*>* _Edges_k__BackingField; // 0x10
		::miHoYo::HYG::FGraph::FasterGraphEditorData* _EditorData_k__BackingField; // 0x18
		::System::Collections::Generic::IEnumerable_1<::EA1BA6EA1432F2D7*>* _FasterNodes_k__BackingField; // 0x20
		::miHoYo::HYG::Scripting::NodeExecutionContext* _NodeExecutionContext_k__BackingField; // 0x28
		::miHoYo::HYG::Scripting::IHScript* _parent; // 0x30
		::miHoYo::HYG::Scripting::IHScript* _LibraryResolveOwner_k__BackingField; // 0x38
		::System::Boolean _IsRuntimeInstance_k__BackingField; // 0x40

		::System::Void _ctor(::miHoYo::HYG::Scripting::IHScript* EF161BAA3C9EB0E2, ::miHoYo::HYG::Scripting::IHScript* F9A57A33E8F09C38)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::IHScript*, ::miHoYo::HYG::Scripting::IHScript*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH__CTOR_OFFSET))(this, EF161BAA3C9EB0E2, F9A57A33E8F09C38);
		}

		::System::Boolean AddVariable(::System::String* E72BDBB74FF9E4A2, ::miHoYo::HYG::Scripting::IHScriptVariable* E9F4670E528A9D98)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Scripting::IHScriptVariable*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH_ADDVARIABLE_OFFSET))(this, E72BDBB74FF9E4A2, E9F4670E528A9D98);
		}

		::System::Boolean get_IsRuntimeInstance()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH_GET_ISRUNTIMEINSTANCE_OFFSET))(this);
		}

		::System::Void Add(::EA1BA6EA1432F2D7* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::EA1BA6EA1432F2D7*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH_ADD_OFFSET))(this, B689296A1EA608B3);
		}

		::System::Void set_IsRuntimeInstance(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH_SET_ISRUNTIMEINSTANCE_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Scripting::NodeExecutionContext* get_NodeExecutionContext()
		{
			return ((::miHoYo::HYG::Scripting::NodeExecutionContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH_GET_NODEEXECUTIONCONTEXT_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::HScriptVariableDefinition>* get_VariableDefinitions()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::HScriptVariableDefinition>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH_GET_VARIABLEDEFINITIONS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition>* get_CustomNodeDefinitions()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH_GET_CUSTOMNODEDEFINITIONS_OFFSET))(this);
		}

		::System::Boolean TryGetVariable(::System::String* E72BDBB74FF9E4A2, ::miHoYo::HYG::Scripting::IHScriptVariable*& E9F4670E528A9D98)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Scripting::IHScriptVariable*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH_TRYGETVARIABLE_OFFSET))(this, E72BDBB74FF9E4A2, E9F4670E528A9D98);
		}

		::System::Void set_Edges(::System::Collections::Generic::List_1<::miHoYo::HYG::FGraph::FasterGraphEdge*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::FGraph::FasterGraphEdge*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH_SET_EDGES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::System::Type*>* get_NodeTypes()
		{
			return ((::System::Collections::Generic::List_1<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH_GET_NODETYPES_OFFSET))(this);
		}

		::System::Void ResetVariableValues()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH_RESETVARIABLEVALUES_OFFSET))(this);
		}

		::miHoYo::HYG::Scripting::IHScript* get_LibraryResolveOwner()
		{
			return ((::miHoYo::HYG::Scripting::IHScript*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH_GET_LIBRARYRESOLVEOWNER_OFFSET))(this);
		}

		::System::Boolean HasVariable(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH_HASVARIABLE_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::miHoYo::HYG::FGraph::FasterGraphEditorData* get_EditorData()
		{
			return ((::miHoYo::HYG::FGraph::FasterGraphEditorData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH_GET_EDITORDATA_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::FGraph::FasterGraphEdge*>* get_Edges()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::FGraph::FasterGraphEdge*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH_GET_EDGES_OFFSET))(this);
		}

		::System::Void set_FasterNodes(::System::Collections::Generic::IEnumerable_1<::EA1BA6EA1432F2D7*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::EA1BA6EA1432F2D7*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH_SET_FASTERNODES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::IEnumerable_1<::EA1BA6EA1432F2D7*>* get_FasterNodes()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::EA1BA6EA1432F2D7*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH_GET_FASTERNODES_OFFSET))(this);
		}

		::System::Void Remove(::EA1BA6EA1432F2D7* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::EA1BA6EA1432F2D7*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH_REMOVE_OFFSET))(this, B689296A1EA608B3);
		}

		::System::Void set_EditorData(::miHoYo::HYG::FGraph::FasterGraphEditorData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::FGraph::FasterGraphEditorData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH_SET_EDITORDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean RemoveVariable(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_RUNTIMESUBGRAPH_REMOVEVARIABLE_OFFSET))(this, E72BDBB74FF9E4A2);
		}
	};
}
