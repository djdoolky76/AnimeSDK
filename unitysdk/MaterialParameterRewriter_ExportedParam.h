#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MaterialParameterRewriter_ApplicationScope.h"
#include "unitysdk/MaterialParameterRewriter_ParameterType.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }
namespace UnityEngine { class Transform; }

inline static constexpr unsigned int MaterialParameterRewriter_ExportedParam_TypeDefinitionIndex = 28169;

struct alignas(8) MaterialParameterRewriter_ExportedParam
{
	::System::String* paramName; // 0x10
	::MaterialParameterRewriter_ParameterType paramType; // 0x18
	::System::Single floatValue; // 0x1C
	::UnityEngine::Color colorValue; // 0x20
	::UnityEngine::Vector4 vectorValue; // 0x30
	::MaterialParameterRewriter_ApplicationScope scope; // 0x40
	::System::Byte _padding0[0x4];
	::UnityEngine::Transform* targetNode; // 0x48
	::System::Boolean includeChildren; // 0x50
};
