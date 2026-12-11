#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Scripting/CustomNodeType.h"
#include "unitysdk/miHoYo/HYG/Scripting/CustomTaskOutExecDefinition.h"
#include "unitysdk/miHoYo/HYG/Scripting/HScriptCustomNodeParameterDefinition.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class EF44C7C3B9550D5C;
namespace System { class String; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMNODEDEFINITION_GET_CUSTOMTASKOUTEXECS_OFFSET UNITYSDK_OFFSET(0xCCB34A0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMNODEDEFINITION_GET_GUID_OFFSET UNITYSDK_OFFSET(0xCCB35B0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMNODEDEFINITION_GET_HASINLINESUBGRAPH_OFFSET UNITYSDK_OFFSET(0xCCB31E0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMNODEDEFINITION_GET_INLINESUBGRAPH_OFFSET UNITYSDK_OFFSET(0xCCB35D0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMNODEDEFINITION_GET_INPARAMETERS_OFFSET UNITYSDK_OFFSET(0xCCB3200)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMNODEDEFINITION_GET_NAME_OFFSET UNITYSDK_OFFSET(0xCCB35C0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMNODEDEFINITION_GET_NODETYPE_OFFSET UNITYSDK_OFFSET(0xCCB35E0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMNODEDEFINITION_GET_OUTPARAMETERS_OFFSET UNITYSDK_OFFSET(0xCCB3460)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMNODEDEFINITION_GET_TASKREPLICATED_OFFSET UNITYSDK_OFFSET(0xCCB31F0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMNODEDEFINITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCCB35F0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMNODEDEFINITION_WITHINLINESUBGRAPH_OFFSET UNITYSDK_OFFSET(0xCCB3240)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMNODEDEFINITION__CTOR_OFFSET UNITYSDK_OFFSET(0xCCB34E0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptCustomNodeDefinition_TypeDefinitionIndex = 15946;

	struct alignas(8) HScriptCustomNodeDefinition
	{
		::System::String* _guid; // 0x10
		::System::String* _name; // 0x18
		::miHoYo::HYG::Scripting::CustomNodeType _nodeType; // 0x20
		::System::Byte _padding0[0x4];
		::Il2CppArray<::miHoYo::HYG::Scripting::HScriptCustomNodeParameterDefinition>* _inParameters; // 0x28
		::Il2CppArray<::miHoYo::HYG::Scripting::HScriptCustomNodeParameterDefinition>* _outParameters; // 0x30
		::Il2CppArray<::miHoYo::HYG::Scripting::CustomTaskOutExecDefinition>* _customTaskOutExecs; // 0x38
		::System::Boolean _taskReplicated; // 0x40
		::System::Byte _padding1[0x7];
		::EF44C7C3B9550D5C* _inlineSubGraph; // 0x48

		::System::Void _ctor(::System::String* FACD45542242DFC4, ::System::String* E72BDBB74FF9E4A2, ::miHoYo::HYG::Scripting::CustomNodeType B2C1CB067C3F034C, ::Il2CppArray<::miHoYo::HYG::Scripting::HScriptCustomNodeParameterDefinition>* E5BE8E14F7436D2A, ::Il2CppArray<::miHoYo::HYG::Scripting::HScriptCustomNodeParameterDefinition>* E0340527F2C0111B, ::Il2CppArray<::miHoYo::HYG::Scripting::CustomTaskOutExecDefinition>* A46B6E91D817B1CB, ::System::Boolean FF13FECDCB9D66C3, ::EF44C7C3B9550D5C* BCCEC3A96DCBB597)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::miHoYo::HYG::Scripting::CustomNodeType, ::Il2CppArray<::miHoYo::HYG::Scripting::HScriptCustomNodeParameterDefinition>*, ::Il2CppArray<::miHoYo::HYG::Scripting::HScriptCustomNodeParameterDefinition>*, ::Il2CppArray<::miHoYo::HYG::Scripting::CustomTaskOutExecDefinition>*, ::System::Boolean, ::EF44C7C3B9550D5C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMNODEDEFINITION__CTOR_OFFSET))(this, FACD45542242DFC4, E72BDBB74FF9E4A2, B2C1CB067C3F034C, E5BE8E14F7436D2A, E0340527F2C0111B, A46B6E91D817B1CB, FF13FECDCB9D66C3, BCCEC3A96DCBB597);
		}

		::System::Boolean get_HasInlineSubGraph()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMNODEDEFINITION_GET_HASINLINESUBGRAPH_OFFSET))(this);
		}

		::System::Boolean get_TaskReplicated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMNODEDEFINITION_GET_TASKREPLICATED_OFFSET))(this);
		}

		::Il2CppArray<::miHoYo::HYG::Scripting::HScriptCustomNodeParameterDefinition>* get_InParameters()
		{
			return ((::Il2CppArray<::miHoYo::HYG::Scripting::HScriptCustomNodeParameterDefinition>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMNODEDEFINITION_GET_INPARAMETERS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition WithInlineSubGraph(::EF44C7C3B9550D5C* BCCEC3A96DCBB597)
		{
			return ((::miHoYo::HYG::Scripting::HScriptCustomNodeDefinition(*)(::PVOID, ::EF44C7C3B9550D5C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMNODEDEFINITION_WITHINLINESUBGRAPH_OFFSET))(this, BCCEC3A96DCBB597);
		}
		*/

		::Il2CppArray<::miHoYo::HYG::Scripting::HScriptCustomNodeParameterDefinition>* get_OutParameters()
		{
			return ((::Il2CppArray<::miHoYo::HYG::Scripting::HScriptCustomNodeParameterDefinition>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMNODEDEFINITION_GET_OUTPARAMETERS_OFFSET))(this);
		}

		::System::String* get_Guid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMNODEDEFINITION_GET_GUID_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMNODEDEFINITION_GET_NAME_OFFSET))(this);
		}

		::EF44C7C3B9550D5C* get_InlineSubGraph()
		{
			return ((::EF44C7C3B9550D5C*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMNODEDEFINITION_GET_INLINESUBGRAPH_OFFSET))(this);
		}

		::miHoYo::HYG::Scripting::CustomNodeType get_NodeType()
		{
			return ((::miHoYo::HYG::Scripting::CustomNodeType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMNODEDEFINITION_GET_NODETYPE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMNODEDEFINITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::Il2CppArray<::miHoYo::HYG::Scripting::CustomTaskOutExecDefinition>* get_CustomTaskOutExecs()
		{
			return ((::Il2CppArray<::miHoYo::HYG::Scripting::CustomTaskOutExecDefinition>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTCUSTOMNODEDEFINITION_GET_CUSTOMTASKOUTEXECS_OFFSET))(this);
		}
	};
}
