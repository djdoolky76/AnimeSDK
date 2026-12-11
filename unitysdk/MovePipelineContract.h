#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MovePipelineStep.h"
#include "unitysdk/MoveSharedState.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MOVEPIPELINECONTRACT_CHECK_OFFSET UNITYSDK_OFFSET(0xB2875B0)
#define MOVEPIPELINECONTRACT_VALIDATEALGORITHMBRANCHPOINTS_OFFSET UNITYSDK_OFFSET(0xB288D90)
#define MOVEPIPELINECONTRACT_VALIDATECROSSENTITYDEPENDENCIES_OFFSET UNITYSDK_OFFSET(0xB288110)
#define MOVEPIPELINECONTRACT_VALIDATEDEPENDENCIES_OFFSET UNITYSDK_OFFSET(0xB288370)
#define MOVEPIPELINECONTRACT_VALIDATEINPUTREGISTRY_OFFSET UNITYSDK_OFFSET(0xB2870A0)
#define MOVEPIPELINECONTRACT_VALIDATEONCE_OFFSET UNITYSDK_OFFSET(0xB288FA0)
#define MOVEPIPELINECONTRACT_VALIDATESTEPORDER_OFFSET UNITYSDK_OFFSET(0xB2876D0)
#define MOVEPIPELINECONTRACT__CCTOR_OFFSET UNITYSDK_OFFSET(0xB2884E0)

inline static constexpr unsigned int MovePipelineContract_TypeDefinitionIndex = 6873;

class MovePipelineContract : public ::System::Object
{
public:
	static ::Il2CppArray<::MoveSharedState>** StaticGet_SharedStates()
	{
		return (::Il2CppArray<::MoveSharedState>**)Il2CppClass::FromTypeDefinitionIndex(MovePipelineContract_TypeDefinitionIndex)->GetStaticField(0xBCD0, 2);
	}
	static ::Il2CppArray<::System::String*>** StaticGet_AlgorithmBranchPoints()
	{
		return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(MovePipelineContract_TypeDefinitionIndex)->GetStaticField(0xBCD8, 2);
	}
	static ::Il2CppArray<::System::Object*>** StaticGet_InputSources()
	{
		return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(MovePipelineContract_TypeDefinitionIndex)->GetStaticField(0xBCE0, 2);
	}
	static ::Il2CppArray<::System::Object*>** StaticGet_CrossEntityDependencies()
	{
		return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(MovePipelineContract_TypeDefinitionIndex)->GetStaticField(0xBCE8, 2);
	}
	static ::Il2CppArray<::Il2CppArray<::MovePipelineStep>*>** StaticGet__orderingDependencies()
	{
		return (::Il2CppArray<::Il2CppArray<::MovePipelineStep>*>**)Il2CppClass::FromTypeDefinitionIndex(MovePipelineContract_TypeDefinitionIndex)->GetStaticField(0xBCF0, 2);
	}
	static ::System::Boolean* StaticGet__validated()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MovePipelineContract_TypeDefinitionIndex)->GetStaticField(0x7CB8, 1);
	}
	// static const ::System::Int32 PipelineTotal = 0x4; // 0x0
	// static const ::System::Int32 AlgorithmBranchPointCount = 0x0; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOVEPIPELINECONTRACT__CCTOR_OFFSET))();
	}

	static ::System::Void ValidateInputRegistry()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOVEPIPELINECONTRACT_VALIDATEINPUTREGISTRY_OFFSET))();
	}

	static ::System::Void ValidateStepOrder()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOVEPIPELINECONTRACT_VALIDATESTEPORDER_OFFSET))();
	}

	static ::System::Void ValidateCrossEntityDependencies()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOVEPIPELINECONTRACT_VALIDATECROSSENTITYDEPENDENCIES_OFFSET))();
	}

	static ::System::Void ValidateDependencies()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOVEPIPELINECONTRACT_VALIDATEDEPENDENCIES_OFFSET))();
	}

	static ::System::Void ValidateAlgorithmBranchPoints()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOVEPIPELINECONTRACT_VALIDATEALGORITHMBRANCHPOINTS_OFFSET))();
	}

	static ::System::Void ValidateOnce()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOVEPIPELINECONTRACT_VALIDATEONCE_OFFSET))();
	}

	static ::System::Void Check(::System::Boolean FB8DE5CB89BC8E69, ::System::String* E4F2DCCA5EBA2BCF)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MOVEPIPELINECONTRACT_CHECK_OFFSET))(FB8DE5CB89BC8E69, E4F2DCCA5EBA2BCF);
	}
};
