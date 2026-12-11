#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/UITextTextureType.h"

namespace System { class String; }
namespace UnityEngine { class RenderTexture; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TEXTTEXTURE_CREATEUITEXT_OFFSET UNITYSDK_OFFSET(0x9B83770)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_TextTexture_TypeDefinitionIndex = 22325;

	class GameplayUtilities_TextTexture : public ::System::Object
	{
	public:
		static ::UnityEngine::RenderTexture* CreateUIText(::System::String* A2844BA7B3ADC246, ::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::Entities::UITextTextureType F001312809ED3B48, ::System::Boolean BC3E8D5483F4A8F1)
		{
			return ((::UnityEngine::RenderTexture*(*)(::System::String*, ::System::UInt64, ::miHoYo::HYG::Entities::UITextTextureType, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TEXTTEXTURE_CREATEUITEXT_OFFSET))(A2844BA7B3ADC246, FACD45542242DFC4, F001312809ED3B48, BC3E8D5483F4A8F1);
		}
	};
}
