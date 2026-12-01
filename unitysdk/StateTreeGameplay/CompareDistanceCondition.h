#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/StateTreeCore/StateTreeConditionEvaluationMode.h"
#include "unitysdk/StateTreeCore/StateTreeConditionOperand.h"
#include "unitysdk/StateTreeGameplay/StateTreeCommonConditionBase.h"
#include "unitysdk/StateTreeGameplay/StateTreeConditionCompareOperator.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/Allocator.h"
#include "unitysdk/UnrealTypes/DataValidationResult.h"
#include "unitysdk/Foundation/Unreal/FName.h"
#include "unitysdk/StateTreeCore/StateTreeDataHandle.h"
#include "unitysdk/StateTreeCore/StateTreeDataView.h"
#include "unitysdk/StateTreeCore/StateTreeExecutionContext.h"
#include "unitysdk/UnrealTypes/TObjectHandle_1.h"

namespace StateTreeGameplay { class VirtualProxy_CompareDistanceCondition; }
namespace UnrealTypes { class ScriptStruct; }
namespace UnrealTypes { class Struct; }
namespace UnrealTypes { class StructOpsTraitsBase; }

#define STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_COMPILE_OFFSET UNITYSDK_OFFSET(0x1CB17DB0)
#define STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_COPYASSIGN_OFFSET UNITYSDK_OFFSET(0x7C3F30)
#define STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_COPYCREATE_OFFSET UNITYSDK_OFFSET(0x7C3ED0)
#define STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_CREATE_OFFSET UNITYSDK_OFFSET(0x1CB185F0)
#define STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_DEFAULTCREATE_OFFSET UNITYSDK_OFFSET(0x891470)
#define STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_DISPOSE_OFFSET UNITYSDK_OFFSET(0x2E5B40)
#define STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_GETINSTANCEDATATYPE_OFFSET UNITYSDK_OFFSET(0x1CB17EC0)
#define STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_GET_BINDINGSBATCH_OFFSET UNITYSDK_OFFSET(0x4E5410)
#define STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_GET_DELTAINDENT_OFFSET UNITYSDK_OFFSET(0x4E5030)
#define STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_GET_EVALUATIONMODE_OFFSET UNITYSDK_OFFSET(0x4E50C0)
#define STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_GET_INSTANCEDATAHANDLE_OFFSET UNITYSDK_OFFSET(0x41DE20)
#define STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_GET_INSTANCETEMPLATEINDEX_OFFSET UNITYSDK_OFFSET(0x4E54A0)
#define STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_GET_NAME_OFFSET UNITYSDK_OFFSET(0x404B40)
#define STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_GET_OPERAND_OFFSET UNITYSDK_OFFSET(0x4CC2D0)
#define STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_GET_STATICSTRUCT_OFFSET UNITYSDK_OFFSET(0x891040)
#define STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_GET_STRUCTOPSTRAITS_OFFSET UNITYSDK_OFFSET(0x891490)
#define STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_GET_TYPEINFO_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_GET_VIRTUALPROXY_OFFSET UNITYSDK_OFFSET(0x891030)
#define STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_MOVEASSIGN_OFFSET UNITYSDK_OFFSET(0x7C3F30)
#define STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_MOVECREATE_OFFSET UNITYSDK_OFFSET(0x7C3ED0)
#define STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_RESET_OFFSET UNITYSDK_OFFSET(0x7C3F80)
#define STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_SET_BINDINGSBATCH_OFFSET UNITYSDK_OFFSET(0x8912A0)
#define STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_SET_DELTAINDENT_OFFSET UNITYSDK_OFFSET(0x891120)
#define STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_SET_EVALUATIONMODE_OFFSET UNITYSDK_OFFSET(0x8911A0)
#define STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_SET_INSTANCEDATAHANDLE_OFFSET UNITYSDK_OFFSET(0x8913A0)
#define STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_SET_INSTANCETEMPLATEINDEX_OFFSET UNITYSDK_OFFSET(0x891320)
#define STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_SET_NAME_OFFSET UNITYSDK_OFFSET(0x891220)
#define STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_SET_OPERAND_OFFSET UNITYSDK_OFFSET(0x8910A0)
#define STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_SET_TYPEINFO_OFFSET UNITYSDK_OFFSET(0x890FB0)
#define STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_TESTCONDITION_OFFSET UNITYSDK_OFFSET(0x1CB17F60)
#define STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_UNREALTYPES_ISTRUCT_STATETREEGAMEPLAY_COMPAREDISTANCECONDITION__COPYASSIGN_OFFSET UNITYSDK_OFFSET(0x8914F0)
#define STATETREEGAMEPLAY_COMPAREDISTANCECONDITION__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CB18AD0)

namespace StateTreeGameplay
{
	inline static constexpr unsigned int CompareDistanceCondition_TypeDefinitionIndex = 75136;

	struct alignas(4) CompareDistanceCondition
	{
		static ::UnrealTypes::StructOpsTraitsBase** StaticGet_StaticStructOpsTraits()
		{
			return (::UnrealTypes::StructOpsTraitsBase**)Il2CppClass::FromTypeDefinitionIndex(CompareDistanceCondition_TypeDefinitionIndex)->GetStaticField(0x54A80);
		}
		// static const ::System::UInt32 PersistentTypeHash = 0x7081CE61; // 0x0
		::StateTreeGameplay::StateTreeCommonConditionBase Base; // 0x10
		::System::Boolean Invert; // 0x2C
		::StateTreeGameplay::StateTreeConditionCompareOperator Operator; // 0x2D

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_COMPAREDISTANCECONDITION__CCTOR_OFFSET))();
		}

		/*
		static ::UnrealTypes::DataValidationResult Compile(::StateTreeGameplay::CompareDistanceCondition& self, ::StateTreeCore::StateTreeDataView instanceDataView)
		{
			return ((::UnrealTypes::DataValidationResult(*)(::StateTreeGameplay::CompareDistanceCondition&, ::StateTreeCore::StateTreeDataView))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_COMPILE_OFFSET))(self, instanceDataView);
		}
		*/

		/*
		static ::UnrealTypes::TObjectHandle_1<::UnrealTypes::Struct*> GetInstanceDataType(::StateTreeGameplay::CompareDistanceCondition& self)
		{
			return ((::UnrealTypes::TObjectHandle_1<::UnrealTypes::Struct*>(*)(::StateTreeGameplay::CompareDistanceCondition&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_GETINSTANCEDATATYPE_OFFSET))(self);
		}
		*/

		/*
		static ::System::Boolean TestCondition(::StateTreeGameplay::CompareDistanceCondition& self, ::StateTreeCore::StateTreeExecutionContext& context)
		{
			return ((::System::Boolean(*)(::StateTreeGameplay::CompareDistanceCondition&, ::StateTreeCore::StateTreeExecutionContext&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_TESTCONDITION_OFFSET))(self, context);
		}
		*/

		::UnrealTypes::TObjectHandle_1<::UnrealTypes::ScriptStruct*> get_TypeInfo()
		{
			return ((::UnrealTypes::TObjectHandle_1<::UnrealTypes::ScriptStruct*>(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_GET_TYPEINFO_OFFSET))(this);
		}

		::System::Void set_TypeInfo(::UnrealTypes::TObjectHandle_1<::UnrealTypes::ScriptStruct*> value)
		{
			return ((::System::Void(*)(::PVOID, ::UnrealTypes::TObjectHandle_1<::UnrealTypes::ScriptStruct*>))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_SET_TYPEINFO_OFFSET))(this, value);
		}

		::StateTreeGameplay::VirtualProxy_CompareDistanceCondition* get_VirtualProxy()
		{
			return ((::StateTreeGameplay::VirtualProxy_CompareDistanceCondition*(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_GET_VIRTUALPROXY_OFFSET))(this);
		}

		::UnrealTypes::ScriptStruct* get_StaticStruct()
		{
			return ((::UnrealTypes::ScriptStruct*(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_GET_STATICSTRUCT_OFFSET))(this);
		}

		::StateTreeCore::StateTreeConditionOperand get_Operand()
		{
			return ((::StateTreeCore::StateTreeConditionOperand(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_GET_OPERAND_OFFSET))(this);
		}

		::System::Void set_Operand(::StateTreeCore::StateTreeConditionOperand value)
		{
			return ((::System::Void(*)(::PVOID, ::StateTreeCore::StateTreeConditionOperand))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_SET_OPERAND_OFFSET))(this, value);
		}

		::System::SByte get_DeltaIndent()
		{
			return ((::System::SByte(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_GET_DELTAINDENT_OFFSET))(this);
		}

		::System::Void set_DeltaIndent(::System::SByte value)
		{
			return ((::System::Void(*)(::PVOID, ::System::SByte))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_SET_DELTAINDENT_OFFSET))(this, value);
		}

		::StateTreeCore::StateTreeConditionEvaluationMode get_EvaluationMode()
		{
			return ((::StateTreeCore::StateTreeConditionEvaluationMode(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_GET_EVALUATIONMODE_OFFSET))(this);
		}

		::System::Void set_EvaluationMode(::StateTreeCore::StateTreeConditionEvaluationMode value)
		{
			return ((::System::Void(*)(::PVOID, ::StateTreeCore::StateTreeConditionEvaluationMode))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_SET_EVALUATIONMODE_OFFSET))(this, value);
		}

		::Foundation::Unreal::FName get_Name()
		{
			return ((::Foundation::Unreal::FName(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_GET_NAME_OFFSET))(this);
		}

		::System::Void set_Name(::Foundation::Unreal::FName value)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FName))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_SET_NAME_OFFSET))(this, value);
		}

		::System::UInt16 get_BindingsBatch()
		{
			return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_GET_BINDINGSBATCH_OFFSET))(this);
		}

		::System::Void set_BindingsBatch(::System::UInt16 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt16))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_SET_BINDINGSBATCH_OFFSET))(this, value);
		}

		::System::UInt16 get_InstanceTemplateIndex()
		{
			return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_GET_INSTANCETEMPLATEINDEX_OFFSET))(this);
		}

		::System::Void set_InstanceTemplateIndex(::System::UInt16 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt16))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_SET_INSTANCETEMPLATEINDEX_OFFSET))(this, value);
		}

		::StateTreeCore::StateTreeDataHandle get_InstanceDataHandle()
		{
			return ((::StateTreeCore::StateTreeDataHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_GET_INSTANCEDATAHANDLE_OFFSET))(this);
		}

		::System::Void set_InstanceDataHandle(::StateTreeCore::StateTreeDataHandle value)
		{
			return ((::System::Void(*)(::PVOID, ::StateTreeCore::StateTreeDataHandle))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_SET_INSTANCEDATAHANDLE_OFFSET))(this, value);
		}

		/*
		static ::StateTreeGameplay::CompareDistanceCondition Create()
		{
			return ((::StateTreeGameplay::CompareDistanceCondition(*)())((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_CREATE_OFFSET))();
		}
		*/

		/*
		::StateTreeGameplay::CompareDistanceCondition DefaultCreate(::Unity::Collections::Allocator allocator)
		{
			return ((::StateTreeGameplay::CompareDistanceCondition(*)(::PVOID, ::Unity::Collections::Allocator))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_DEFAULTCREATE_OFFSET))(this, allocator);
		}
		*/

		/*
		::StateTreeGameplay::CompareDistanceCondition CopyCreate(::Unity::Collections::Allocator allocator)
		{
			return ((::StateTreeGameplay::CompareDistanceCondition(*)(::PVOID, ::Unity::Collections::Allocator))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_COPYCREATE_OFFSET))(this, allocator);
		}
		*/

		/*
		::StateTreeGameplay::CompareDistanceCondition MoveCreate(::Unity::Collections::Allocator allocator)
		{
			return ((::StateTreeGameplay::CompareDistanceCondition(*)(::PVOID, ::Unity::Collections::Allocator))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_MOVECREATE_OFFSET))(this, allocator);
		}
		*/

		/*
		::System::Void CopyAssign(::StateTreeGameplay::CompareDistanceCondition& other)
		{
			return ((::System::Void(*)(::PVOID, ::StateTreeGameplay::CompareDistanceCondition&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_COPYASSIGN_OFFSET))(this, other);
		}
		*/

		/*
		::System::Void MoveAssign(::StateTreeGameplay::CompareDistanceCondition& temp)
		{
			return ((::System::Void(*)(::PVOID, ::StateTreeGameplay::CompareDistanceCondition&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_MOVEASSIGN_OFFSET))(this, temp);
		}
		*/

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_RESET_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_DISPOSE_OFFSET))(this);
		}

		::UnrealTypes::StructOpsTraitsBase* get_StructOpsTraits()
		{
			return ((::UnrealTypes::StructOpsTraitsBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_GET_STRUCTOPSTRAITS_OFFSET))(this);
		}

		/*
		::System::Void UnrealTypes_IStruct_StateTreeGameplay_CompareDistanceCondition__CopyAssign(::StateTreeGameplay::CompareDistanceCondition& other)
		{
			return ((::System::Void(*)(::PVOID, ::StateTreeGameplay::CompareDistanceCondition&))((::PBYTE)hIl2Cpp + STATETREEGAMEPLAY_COMPAREDISTANCECONDITION_UNREALTYPES_ISTRUCT_STATETREEGAMEPLAY_COMPAREDISTANCECONDITION__COPYASSIGN_OFFSET))(this, other);
		}
		*/
	};
}
