#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MaterialParameterRewriter_ApplicationScope.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MaterialParameterRewriter_JobParam.h"

namespace System { class String; }
namespace UnityEngine { class Transform; }

#define MATERIALPARAMETERREWRITER_JOBBINDING_MATCHES_OFFSET UNITYSDK_OFFSET(0x8CECC0)

inline static constexpr unsigned int MaterialParameterRewriter_JobBinding_TypeDefinitionIndex = 28167;

struct alignas(8) MaterialParameterRewriter_JobBinding
{
	::System::String* name; // 0x10
	::System::Int32 propertyId; // 0x18
	::MaterialParameterRewriter_ApplicationScope scope; // 0x1C
	::UnityEngine::Transform* target; // 0x20
	::System::Boolean includeChildren; // 0x28

	::System::Boolean Matches(::MaterialParameterRewriter_JobParam& p)
	{
		return ((::System::Boolean(*)(::PVOID, ::MaterialParameterRewriter_JobParam&))((::PBYTE)hIl2Cpp + MATERIALPARAMETERREWRITER_JOBBINDING_MATCHES_OFFSET))(this, p);
	}
};
