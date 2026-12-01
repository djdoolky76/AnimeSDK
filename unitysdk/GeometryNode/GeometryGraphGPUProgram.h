#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeometryGPUParameter.h"
#include "unitysdk/GeometryNode/GeometryGPUResource.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Shader; }

#define GEOMETRYNODE_GEOMETRYGRAPHGPUPROGRAM__CTOR_OFFSET UNITYSDK_OFFSET(0x1E86CC60)

namespace GeometryNode
{
	inline static constexpr unsigned int GeometryGraphGPUProgram_TypeDefinitionIndex = 100059;

	class GeometryGraphGPUProgram : public ::UnityEngine::ScriptableObject
	{
	public:
		::UnityEngine::ComputeShader* shader; // 0x18
		::UnityEngine::Shader* renderShader; // 0x20
		::Il2CppArray<::UnityEngine::Shader*>* renderShaders; // 0x28
		::System::String* source; // 0x30
		::Il2CppArray<::GeometryNode::GeometryGPUParameter>* parameters; // 0x38
		::Il2CppArray<::GeometryNode::GeometryGPUResource>* resources; // 0x40
		::System::String* dependencySignature; // 0x48
		::System::Int32 compilerVersion; // 0x50
		::System::Boolean stale; // 0x54
		::System::Byte _padding0[0x3];
		::System::String* diagnostic; // 0x58
		::Il2CppArray<::System::String*>* kernels; // 0x60
		::Il2CppArray<::UnityEngine::Vector4>* bakedPoints; // 0x68
		::Il2CppArray<::UnityEngine::Vector4>* bakedNormals; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHGPUPROGRAM__CTOR_OFFSET))(this);
		}
	};
}
