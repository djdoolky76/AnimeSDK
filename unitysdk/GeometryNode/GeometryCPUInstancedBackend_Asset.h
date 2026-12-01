#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeometryInstanceAsset.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define GEOMETRYNODE_GEOMETRYCPUINSTANCEDBACKEND_ASSET__CTOR_OFFSET UNITYSDK_OFFSET(0x1E8557B0)

namespace GeometryNode
{
	inline static constexpr unsigned int GeometryCPUInstancedBackend_Asset_TypeDefinitionIndex = 100167;

	class GeometryCPUInstancedBackend_Asset : public ::System::Object
	{
	public:
		::GeometryNode::GeometryInstanceAsset source; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* parts; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYCPUINSTANCEDBACKEND_ASSET__CTOR_OFFSET))(this);
		}
	};
}
