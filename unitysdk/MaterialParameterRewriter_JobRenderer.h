#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }

inline static constexpr unsigned int MaterialParameterRewriter_JobRenderer_TypeDefinitionIndex = 28166;

struct alignas(8) MaterialParameterRewriter_JobRenderer
{
	::System::Int32 instanceId; // 0x10
	::System::Byte _padding0[0x4];
	::UnityEngine::Renderer* renderer; // 0x18
	::System::IntPtr block; // 0x20
	::System::Collections::Generic::List_1<::UnityEngine::Material*>* materials; // 0x28
	::System::Int32 materialsVersion; // 0x30
	::System::Boolean active; // 0x34
	::System::Byte _padding1[0x3];
	::System::UInt64 globalMask; // 0x38
	::System::UInt64 nodeMask; // 0x40
};
