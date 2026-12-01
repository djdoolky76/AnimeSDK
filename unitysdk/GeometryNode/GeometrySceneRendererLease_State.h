#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GEOMETRYNODE_GEOMETRYSCENERENDERERLEASE_STATE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E879600)

namespace GeometryNode
{
	inline static constexpr unsigned int GeometrySceneRendererLease_State_TypeDefinitionIndex = 100173;

	class GeometrySceneRendererLease_State : public ::System::Object
	{
	public:
		::System::Boolean forceRenderingOff; // 0x10
		::System::Byte _padding0[0x3];
		::System::Int32 owners; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYSCENERENDERERLEASE_STATE__CTOR_OFFSET))(this);
		}
	};
}
