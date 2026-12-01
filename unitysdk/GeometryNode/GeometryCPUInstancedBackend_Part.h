#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/NapGPUInstancedBatchDescriptor.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define GEOMETRYNODE_GEOMETRYCPUINSTANCEDBACKEND_PART__CTOR_OFFSET UNITYSDK_OFFSET(0x1E8571D0)

namespace GeometryNode
{
	inline static constexpr unsigned int GeometryCPUInstancedBackend_Part_TypeDefinitionIndex = 100166;

	class GeometryCPUInstancedBackend_Part : public ::System::Object
	{
	public:
		::UnityEngine::NapGPUInstancedBatchDescriptor descriptor; // 0x10
		::System::Collections::Generic::List_1<::System::Int32>* batches; // 0x60
		::UnityEngine::Matrix4x4 childMatrix; // 0x68
		::UnityEngine::Vector4 color; // 0xA8
		::System::Single gloss; // 0xB8
		::UnityEngine::Vector4 emission; // 0xBC
		::System::Single metallic; // 0xCC
		::System::Boolean instanceProperties; // 0xD0
		::System::Boolean identityChild; // 0xD1
		::System::Boolean sceneLit; // 0xD2
		::System::Byte _padding0[0x1];
		::System::Int32 batchId; // 0xD4
		::UnityEngine::Bounds meshBounds; // 0xD8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYCPUINSTANCEDBACKEND_PART__CTOR_OFFSET))(this);
		}
	};
}
