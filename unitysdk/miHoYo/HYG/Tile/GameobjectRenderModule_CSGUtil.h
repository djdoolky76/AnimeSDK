#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/CSG/Core/BSPTree_BooleanOperation.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace UnityEngine { class Mesh; }

#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_CSGUTIL_INTERSECT_OFFSET UNITYSDK_OFFSET(0xB22AB80)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_CSGUTIL_PERFORMCSG_OFFSET UNITYSDK_OFFSET(0xB229D80)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_CSGUTIL_SUBTRACT_OFFSET UNITYSDK_OFFSET(0xB22A550)
#define MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_CSGUTIL_UNION_OFFSET UNITYSDK_OFFSET(0xB229F20)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int GameobjectRenderModule_CSGUtil_TypeDefinitionIndex = 6740;

	class GameobjectRenderModule_CSGUtil : public ::System::Object
	{
	public:
		static ::UnityEngine::Mesh* PerformCSG(::miHoYo::HYG::CSG::Core::BSPTree_BooleanOperation E6B49DF44A8CE329, ::UnityEngine::Mesh* AFCA99D64D1661F2, ::UnityEngine::Matrix4x4 A8F435A999564271, ::UnityEngine::Mesh* F80D0E884F6BF686, ::UnityEngine::Matrix4x4 BC92ABE2CFFA00F6)
		{
			return ((::UnityEngine::Mesh*(*)(::miHoYo::HYG::CSG::Core::BSPTree_BooleanOperation, ::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, ::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_CSGUTIL_PERFORMCSG_OFFSET))(E6B49DF44A8CE329, AFCA99D64D1661F2, A8F435A999564271, F80D0E884F6BF686, BC92ABE2CFFA00F6);
		}

		static ::UnityEngine::Mesh* Union(::UnityEngine::Mesh* AFCA99D64D1661F2, ::UnityEngine::Matrix4x4 A8F435A999564271, ::UnityEngine::Mesh* F80D0E884F6BF686, ::UnityEngine::Matrix4x4 BC92ABE2CFFA00F6)
		{
			return ((::UnityEngine::Mesh*(*)(::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, ::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_CSGUTIL_UNION_OFFSET))(AFCA99D64D1661F2, A8F435A999564271, F80D0E884F6BF686, BC92ABE2CFFA00F6);
		}

		static ::UnityEngine::Mesh* Subtract(::UnityEngine::Mesh* AFCA99D64D1661F2, ::UnityEngine::Matrix4x4 A8F435A999564271, ::UnityEngine::Mesh* F80D0E884F6BF686, ::UnityEngine::Matrix4x4 BC92ABE2CFFA00F6)
		{
			return ((::UnityEngine::Mesh*(*)(::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, ::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_CSGUTIL_SUBTRACT_OFFSET))(AFCA99D64D1661F2, A8F435A999564271, F80D0E884F6BF686, BC92ABE2CFFA00F6);
		}

		static ::UnityEngine::Mesh* Intersect(::UnityEngine::Mesh* AFCA99D64D1661F2, ::UnityEngine::Matrix4x4 A8F435A999564271, ::UnityEngine::Mesh* F80D0E884F6BF686, ::UnityEngine::Matrix4x4 BC92ABE2CFFA00F6)
		{
			return ((::UnityEngine::Mesh*(*)(::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, ::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_GAMEOBJECTRENDERMODULE_CSGUTIL_INTERSECT_OFFSET))(AFCA99D64D1661F2, A8F435A999564271, F80D0E884F6BF686, BC92ABE2CFFA00F6);
		}
	};
}
