#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RectInt.h"

#define UNITYENGINE_RENDERING_TILELAYOUTUTILS_TRYLAYOUTBYCOL_OFFSET UNITYSDK_OFFSET(0x14C970D0)
#define UNITYENGINE_RENDERING_TILELAYOUTUTILS_TRYLAYOUTBYROW_OFFSET UNITYSDK_OFFSET(0x14C97060)
#define UNITYENGINE_RENDERING_TILELAYOUTUTILS_TRYLAYOUTBYTILES_OFFSET UNITYSDK_OFFSET(0x14C96F90)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int TileLayoutUtils_TypeDefinitionIndex = 54227;

	class TileLayoutUtils : public ::System::Object
	{
	public:
		static ::System::Boolean TryLayoutByTiles(::UnityEngine::RectInt FB7E3A88246FD4A5, ::System::UInt32 B4DB1F7CCAD67B9A, ::UnityEngine::RectInt& B56A8E3C0C9FF31A, ::UnityEngine::RectInt& B15051C4B64A7073, ::UnityEngine::RectInt& BABE45D323C8F487, ::UnityEngine::RectInt& F18282F452682B14)
		{
			return ((::System::Boolean(*)(::UnityEngine::RectInt, ::System::UInt32, ::UnityEngine::RectInt&, ::UnityEngine::RectInt&, ::UnityEngine::RectInt&, ::UnityEngine::RectInt&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TILELAYOUTUTILS_TRYLAYOUTBYTILES_OFFSET))(FB7E3A88246FD4A5, B4DB1F7CCAD67B9A, B56A8E3C0C9FF31A, B15051C4B64A7073, BABE45D323C8F487, F18282F452682B14);
		}

		static ::System::Boolean TryLayoutByRow(::UnityEngine::RectInt FB7E3A88246FD4A5, ::System::UInt32 B4DB1F7CCAD67B9A, ::UnityEngine::RectInt& B56A8E3C0C9FF31A, ::UnityEngine::RectInt& EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::UnityEngine::RectInt, ::System::UInt32, ::UnityEngine::RectInt&, ::UnityEngine::RectInt&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TILELAYOUTUTILS_TRYLAYOUTBYROW_OFFSET))(FB7E3A88246FD4A5, B4DB1F7CCAD67B9A, B56A8E3C0C9FF31A, EA7DFFDE8620248D);
		}

		static ::System::Boolean TryLayoutByCol(::UnityEngine::RectInt FB7E3A88246FD4A5, ::System::UInt32 B4DB1F7CCAD67B9A, ::UnityEngine::RectInt& B56A8E3C0C9FF31A, ::UnityEngine::RectInt& EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::UnityEngine::RectInt, ::System::UInt32, ::UnityEngine::RectInt&, ::UnityEngine::RectInt&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_TILELAYOUTUTILS_TRYLAYOUTBYCOL_OFFSET))(FB7E3A88246FD4A5, B4DB1F7CCAD67B9A, B56A8E3C0C9FF31A, EA7DFFDE8620248D);
		}
	};
}
