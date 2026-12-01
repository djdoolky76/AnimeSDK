#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigEntityScreenEffectBase.h"
#include "unitysdk/MoleMole/Config/ScreenEffectFieldHandleType.h"

namespace MoleMole::Config { class ScreenEffectFloat; }
namespace System { class String; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine { class Texture; }

#define MOLEMOLE_CONFIG_CONFIGENTITYCOLORLOOKUPEFFECT_GETCONTRIBUTION_OFFSET UNITYSDK_OFFSET(0x1BE9F5A0)
#define MOLEMOLE_CONFIG_CONFIGENTITYCOLORLOOKUPEFFECT_GETTEXTURE_OFFSET UNITYSDK_OFFSET(0x1BE9F530)
#define MOLEMOLE_CONFIG_CONFIGENTITYCOLORLOOKUPEFFECT_GET_TEXTURE_OFFSET UNITYSDK_OFFSET(0x1BE9F340)
#define MOLEMOLE_CONFIG_CONFIGENTITYCOLORLOOKUPEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0x1BE9F620)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigEntityColorLookupEffect_TypeDefinitionIndex = 48042;

	class ConfigEntityColorLookupEffect : public ::MoleMole::Config::ConfigEntityScreenEffectBase
	{
	public:
		::System::String* texturePath; // 0x40
		::UnityEngine::Texture2D* _texture; // 0x48
		::MoleMole::Config::ScreenEffectFloat* contribution; // 0x50
		::MoleMole::Config::ScreenEffectFieldHandleType contributionHandleType; // 0x58
		::MoleMole::Config::ScreenEffectFieldHandleType textureHandleType; // 0x5C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYCOLORLOOKUPEFFECT__CTOR_OFFSET))(this);
		}

		::UnityEngine::Texture2D* get_texture()
		{
			return ((::UnityEngine::Texture2D*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYCOLORLOOKUPEFFECT_GET_TEXTURE_OFFSET))(this);
		}

		::UnityEngine::Texture* GetTexture(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::UnityEngine::Texture*(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYCOLORLOOKUPEFFECT_GETTEXTURE_OFFSET))(this, curTime, realHoldTime);
		}

		::System::Single GetContribution(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYCOLORLOOKUPEFFECT_GETCONTRIBUTION_OFFSET))(this, curTime, realHoldTime);
		}
	};
}
