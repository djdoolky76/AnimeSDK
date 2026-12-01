#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define FOUNDATION_GEOMETRY_CONVEXHULL2D_FINDMINPOINTINDEX_OFFSET UNITYSDK_OFFSET(0x20FA6750)
#define FOUNDATION_GEOMETRY_CONVEXHULL2D_GENERATECONVEXHULLGRAHAM_OFFSET UNITYSDK_OFFSET(0x20FA68F0)
#define FOUNDATION_GEOMETRY_CONVEXHULL2D_SWAP_OFFSET UNITYSDK_OFFSET(0x20FA6880)

namespace Foundation::Geometry
{
	inline static constexpr unsigned int ConvexHull2D_TypeDefinitionIndex = 9096;

	class ConvexHull2D : public ::System::Object
	{
	public:
		static ::System::Int32 FindMinPointIndex(::System::ReadOnlySpan_1_F48FB86071006F3E<::UnityEngine::Vector2> points)
		{
			return ((::System::Int32(*)(::System::ReadOnlySpan_1_F48FB86071006F3E<::UnityEngine::Vector2>))((::PBYTE)hIl2Cpp + FOUNDATION_GEOMETRY_CONVEXHULL2D_FINDMINPOINTINDEX_OFFSET))(points);
		}

		static ::System::Void Swap(::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2> points, ::System::Int32 i, ::System::Int32 j)
		{
			return ((::System::Void(*)(::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2>, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FOUNDATION_GEOMETRY_CONVEXHULL2D_SWAP_OFFSET))(points, i, j);
		}

		static ::System::Int32 GenerateConvexHullGraham(::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2> points)
		{
			return ((::System::Int32(*)(::System::Span_1_9011FAD97750D224<::UnityEngine::Vector2>))((::PBYTE)hIl2Cpp + FOUNDATION_GEOMETRY_CONVEXHULL2D_GENERATECONVEXHULLGRAHAM_OFFSET))(points);
		}
	};
}
