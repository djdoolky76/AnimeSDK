#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Renderer; }

#define MOLEMOLE_SCREENPLAYER_FLIPBOOKUTILS_GETFLIPBOOKMATERIALINDEX_OFFSET UNITYSDK_OFFSET(0x1B5AF4C0)
#define MOLEMOLE_SCREENPLAYER_FLIPBOOKUTILS__CTOR_OFFSET UNITYSDK_OFFSET(0x1B5AFFE0)

namespace MoleMole
{
	inline static constexpr unsigned int ScreenPlayer_FlipbookUtils_TypeDefinitionIndex = 69797;

	class ScreenPlayer_FlipbookUtils : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_FLIPBOOKUTILS__CTOR_OFFSET))(this);
		}

		static ::System::Int32 GetFlipbookMaterialIndex(::UnityEngine::Renderer* IAGGGPHODLN)
		{
			return ((::System::Int32(*)(::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_FLIPBOOKUTILS_GETFLIPBOOKMATERIALINDEX_OFFSET))(IAGGGPHODLN);
		}
	};
}
