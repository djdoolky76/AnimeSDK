#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

inline static constexpr unsigned int MaterialParameterRewriter_ExtSlotSelection_TypeDefinitionIndex = 28170;

struct alignas(8) MaterialParameterRewriter_ExtSlotSelection
{
	::Il2CppArray<::System::Int32>* floatIndices; // 0x10
	::Il2CppArray<::System::Int32>* colorIndices; // 0x18
	::Il2CppArray<::System::Int32>* vectorIndices; // 0x20
	::Il2CppArray<::System::Int32>* floatIds; // 0x28
	::Il2CppArray<::System::Int32>* colorIds; // 0x30
	::Il2CppArray<::System::Int32>* vectorIds; // 0x38
	::System::Int32 floatGlobalCount; // 0x40
	::System::Int32 colorGlobalCount; // 0x44
	::System::Int32 vectorGlobalCount; // 0x48
	::System::Int32 floatNodeStart; // 0x4C
	::System::Int32 colorNodeStart; // 0x50
	::System::Int32 vectorNodeStart; // 0x54
};
