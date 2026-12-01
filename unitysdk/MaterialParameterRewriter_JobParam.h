#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MaterialParameterRewriter_ApplicationScope.h"
#include "unitysdk/MaterialParameterRewriter_ParameterType.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }
namespace UnityEngine { class Transform; }

inline static constexpr unsigned int MaterialParameterRewriter_JobParam_TypeDefinitionIndex = 28163;

struct alignas(8) MaterialParameterRewriter_JobParam
{
	::System::Boolean enabled; // 0x10
	::System::Byte _padding0[0x7];
	::System::String* name; // 0x18
	::System::String* keyword; // 0x20
	::MaterialParameterRewriter_ParameterType type; // 0x28
	::UnityEngine::Vector4 value; // 0x2C
	::MaterialParameterRewriter_ApplicationScope scope; // 0x3C
	::UnityEngine::Transform* target; // 0x40
	::System::Boolean includeChildren; // 0x48
};
