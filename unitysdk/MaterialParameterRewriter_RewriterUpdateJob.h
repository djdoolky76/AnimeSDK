#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define MATERIALPARAMETERREWRITER_REWRITERUPDATEJOB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x74A7E0)

inline static constexpr unsigned int MaterialParameterRewriter_RewriterUpdateJob_TypeDefinitionIndex = 28168;

struct alignas(8) MaterialParameterRewriter_RewriterUpdateJob
{
	::System::Object* bindingChanges; // 0x10

	::System::Void Execute(::System::Int32 index)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_REWRITERUPDATEJOB_EXECUTE_OFFSET))(this, index);
	}
};
