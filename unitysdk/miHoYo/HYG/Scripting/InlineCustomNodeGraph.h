#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Scripting/HScriptCustomNodeDefinition.h"
#include "unitysdk/miHoYo/HYG/Scripting/HScriptVariableDefinition.h"

class EA1BA6EA1432F2D7;
class EF44C7C3B9550D5C;
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Object; }
namespace miHoYo::HYG::FGraph { class FasterGraphEdge; }
namespace miHoYo::HYG::FGraph { class FasterGraphEditorData; }
namespace miHoYo::HYG::Scripting { class IHScript; }

#define MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_ADD_OFFSET UNITYSDK_OFFSET(0xC76C620)
#define MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_APPLYOWNERDEFINITIONTOPARENT_OFFSET UNITYSDK_OFFSET(0xC76AC80)
#define MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_BINDALLDEFINITIONS_OFFSET UNITYSDK_OFFSET(0xC76C3B0)
#define MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_BINDOWNER_OFFSET UNITYSDK_OFFSET(0xC76B870)
#define MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_BINDVARIABLESOURCE_OFFSET UNITYSDK_OFFSET(0xC76B600)
#define MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_ENSUREPARENTBINDINGSAFTERDOMAINRELOAD_OFFSET UNITYSDK_OFFSET(0xC76AF00)
#define MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_GETBOUNDVARIABLESOURCEGRAPH_OFFSET UNITYSDK_OFFSET(0xC76BEE0)
#define MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_GET_DEFINITIONFROMPARENTGRAPH_OFFSET UNITYSDK_OFFSET(0xC76AEB0)
#define MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_GET_EDGES_OFFSET UNITYSDK_OFFSET(0xC76B490)
#define MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_GET_EDITORDATA_OFFSET UNITYSDK_OFFSET(0xC76B860)
#define MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_GET_FASTERNODES_OFFSET UNITYSDK_OFFSET(0xC76C4C0)
#define MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_GET_ISRUNTIMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC76B5F0)
#define MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_GET_NODETYPES_OFFSET UNITYSDK_OFFSET(0xC76B6B0)
#define MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_GET_VARIABLESFROMPARENTGRAPH_OFFSET UNITYSDK_OFFSET(0xC76C570)
#define MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_REMOVE_OFFSET UNITYSDK_OFFSET(0xC76B020)
#define MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_RESOLVEOWNERDEFINITIONFROMPARENT_OFFSET UNITYSDK_OFFSET(0xC76BB60)
#define MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_RESOLVEVARIABLEDEFINITIONSFROMGRAPH_OFFSET UNITYSDK_OFFSET(0xC76BF80)
#define MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_SETNODETYPES_OFFSET UNITYSDK_OFFSET(0xC76B190)
#define MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_SET_DEFINITIONFROMPARENTGRAPH_OFFSET UNITYSDK_OFFSET(0xC76C460)
#define MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_SET_EDGES_OFFSET UNITYSDK_OFFSET(0xC76C4D0)
#define MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_SET_EDITORDATA_OFFSET UNITYSDK_OFFSET(0xC76B180)
#define MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_SET_FASTERNODES_OFFSET UNITYSDK_OFFSET(0xC76B7C0)
#define MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_SET_ISRUNTIMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC76B550)
#define MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_TRYEXTRACTPARENTSCRIPT_OFFSET UNITYSDK_OFFSET(0xC76C7E0)
#define MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_TRYGETALLDEFINITIONS_OFFSET UNITYSDK_OFFSET(0xC76B4A0)
#define MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH__APPLYOWNERDEFINITIONTOPARENT_B__44_0_OFFSET UNITYSDK_OFFSET(0xC76B560)
#define MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH__CTOR_OFFSET UNITYSDK_OFFSET(0xC76C0E0)
#define MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH__RESOLVEOWNERDEFINITIONFROMPARENT_B__43_0_OFFSET UNITYSDK_OFFSET(0xC76C4E0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int InlineCustomNodeGraph_TypeDefinitionIndex = 14106;

	class InlineCustomNodeGraph : public ::System::Object
	{
	public:
		::System::String* _ownerGuid; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* _customNodeDefinitions; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition>* _definitionList; // 0x20
		::EF44C7C3B9550D5C* _variableSourceGraph; // 0x28
		::System::Boolean _triedAutoRebindParentRefs; // 0x30
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition>* _allDefinitionListRef; // 0x38
		::System::Collections::Generic::List_1<::System::Type*>* _nodeTypes; // 0x40
		::System::Collections::Generic::List_1<::EA1BA6EA1432F2D7*>* _nodes; // 0x48
		::System::Collections::Generic::List_1<::miHoYo::HYG::FGraph::FasterGraphEdge*>* _Edges_k__BackingField; // 0x50
		::miHoYo::HYG::FGraph::FasterGraphEditorData* _EditorData_k__BackingField; // 0x58
		::System::Boolean _IsRuntimeInstance_k__BackingField; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH__CTOR_OFFSET))(this);
		}

		::System::Void ApplyOwnerDefinitionToParent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_APPLYOWNERDEFINITIONTOPARENT_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition>* get_DefinitionFromParentGraph()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_GET_DEFINITIONFROMPARENTGRAPH_OFFSET))(this);
		}

		::System::Void Remove(::EA1BA6EA1432F2D7* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::EA1BA6EA1432F2D7*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_REMOVE_OFFSET))(this, B689296A1EA608B3);
		}

		::System::Void set_EditorData(::miHoYo::HYG::FGraph::FasterGraphEditorData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::FGraph::FasterGraphEditorData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_SET_EDITORDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetNodeTypes(::System::Collections::Generic::IEnumerable_1<::System::Type*>* BBA1BE812A0BBC71)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::Type*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_SETNODETYPES_OFFSET))(this, BBA1BE812A0BBC71);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::FGraph::FasterGraphEdge*>* get_Edges()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::FGraph::FasterGraphEdge*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_GET_EDGES_OFFSET))(this);
		}

		::System::Boolean TryGetAllDefinitions(::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition>*& B9785F25E41A46BD)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_TRYGETALLDEFINITIONS_OFFSET))(this, B9785F25E41A46BD);
		}

		::System::Void set_IsRuntimeInstance(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_SET_ISRUNTIMEINSTANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean _ApplyOwnerDefinitionToParent_b__44_0(::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition AA42009FA25CF70C)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH__APPLYOWNERDEFINITIONTOPARENT_B__44_0_OFFSET))(this, AA42009FA25CF70C);
		}

		::System::Boolean get_IsRuntimeInstance()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_GET_ISRUNTIMEINSTANCE_OFFSET))(this);
		}

		::System::Void BindVariableSource(::EF44C7C3B9550D5C* F4F4B58C7214C4D5)
		{
			return ((::System::Void(*)(::PVOID, ::EF44C7C3B9550D5C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_BINDVARIABLESOURCE_OFFSET))(this, F4F4B58C7214C4D5);
		}

		::System::Collections::Generic::List_1<::System::Type*>* get_NodeTypes()
		{
			return ((::System::Collections::Generic::List_1<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_GET_NODETYPES_OFFSET))(this);
		}

		::System::Void set_FasterNodes(::System::Collections::Generic::IEnumerable_1<::EA1BA6EA1432F2D7*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::EA1BA6EA1432F2D7*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_SET_FASTERNODES_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::FGraph::FasterGraphEditorData* get_EditorData()
		{
			return ((::miHoYo::HYG::FGraph::FasterGraphEditorData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_GET_EDITORDATA_OFFSET))(this);
		}

		::System::Void BindOwner(::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition B9FC712135ABA60F)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_BINDOWNER_OFFSET))(this, B9FC712135ABA60F);
		}

		::EF44C7C3B9550D5C* GetBoundVariableSourceGraph()
		{
			return ((::EF44C7C3B9550D5C*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_GETBOUNDVARIABLESOURCEGRAPH_OFFSET))(this);
		}

		static ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Scripting::HScriptVariableDefinition>* ResolveVariableDefinitionsFromGraph(::EF44C7C3B9550D5C* B9480CA17D5C4EE5)
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Scripting::HScriptVariableDefinition>*(*)(::EF44C7C3B9550D5C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_RESOLVEVARIABLEDEFINITIONSFROMGRAPH_OFFSET))(B9480CA17D5C4EE5);
		}

		::System::Void BindAllDefinitions(::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition>* B9785F25E41A46BD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_BINDALLDEFINITIONS_OFFSET))(this, B9785F25E41A46BD);
		}

		::System::Void ResolveOwnerDefinitionFromParent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_RESOLVEOWNERDEFINITIONFROMPARENT_OFFSET))(this);
		}

		::System::Void set_DefinitionFromParentGraph(::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_SET_DEFINITIONFROMPARENTGRAPH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void EnsureParentBindingsAfterDomainReload()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_ENSUREPARENTBINDINGSAFTERDOMAINRELOAD_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::EA1BA6EA1432F2D7*>* get_FasterNodes()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::EA1BA6EA1432F2D7*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_GET_FASTERNODES_OFFSET))(this);
		}

		::System::Void set_Edges(::System::Collections::Generic::List_1<::miHoYo::HYG::FGraph::FasterGraphEdge*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::FGraph::FasterGraphEdge*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_SET_EDGES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean _ResolveOwnerDefinitionFromParent_b__43_0(::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition AA42009FA25CF70C)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH__RESOLVEOWNERDEFINITIONFROMPARENT_B__43_0_OFFSET))(this, AA42009FA25CF70C);
		}

		::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Scripting::HScriptVariableDefinition>* get_VariablesFromParentGraph()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Scripting::HScriptVariableDefinition>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_GET_VARIABLESFROMPARENTGRAPH_OFFSET))(this);
		}

		::System::Void Add(::EA1BA6EA1432F2D7* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::EA1BA6EA1432F2D7*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_ADD_OFFSET))(this, B689296A1EA608B3);
		}

		static ::System::Boolean TryExtractParentScript(::UnityEngine::Object* E6305A864FEE47A4, ::miHoYo::HYG::Scripting::IHScript*& A84F0A36DDACC119)
		{
			return ((::System::Boolean(*)(::UnityEngine::Object*, ::miHoYo::HYG::Scripting::IHScript*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_TRYEXTRACTPARENTSCRIPT_OFFSET))(E6305A864FEE47A4, A84F0A36DDACC119);
		}
	};
}
