#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Texture2D; }

#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_KODNINKOGGA_PEADHAMJMJE_OFFSET UNITYSDK_OFFSET(0x17D5CB00)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_KODNINKOGGA__CTOR_OFFSET UNITYSDK_OFFSET(0x17D5CAF0)

namespace MoleMole
{
	inline static constexpr unsigned int ScreenPlayer_TextureSheet_KODNINKOGGA_TypeDefinitionIndex = 43777;

	class ScreenPlayer_TextureSheet_KODNINKOGGA : public ::System::Object
	{
	public:
		::System::Action_2<::UnityEngine::Texture2D*, ::Foundation::AssetRequestHandle>* CJOMFDLAFLI; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_KODNINKOGGA__CTOR_OFFSET))(this);
		}

		::System::Void PEADHAMJMJE(::UnityEngine::Object* LFBNOKMPBLP, ::Foundation::AssetRequestHandle GLOKBHBFPLB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_KODNINKOGGA_PEADHAMJMJE_OFFSET))(this, LFBNOKMPBLP, GLOKBHBFPLB);
		}
	};
}
