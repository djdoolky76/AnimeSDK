#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define GEOMETRYNODE_GEONODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E84E750)

namespace GeometryNode
{
	inline static constexpr unsigned int GeoNode_TypeDefinitionIndex = 100060;

	class GeoNode : public ::System::Object
	{
	public:
		::System::Int32 Id; // 0x10
		::UnityEngine::Vector2 GraphPos; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEONODE__CTOR_OFFSET))(this);
		}
	};
}
