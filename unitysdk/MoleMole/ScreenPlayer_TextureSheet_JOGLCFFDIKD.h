#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHFMCNIMJOO.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"

class ScreenPlayData;
namespace MoleMole { class ScreenPlayer_TextureSheet; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::Events { class UnityAction; }

#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_JOGLCFFDIKD_ACFCJDKFGKJ_OFFSET UNITYSDK_OFFSET(0x14813B80)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_JOGLCFFDIKD_NGLBFAAOJAP_OFFSET UNITYSDK_OFFSET(0x14813B30)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_JOGLCFFDIKD__CTOR_OFFSET UNITYSDK_OFFSET(0x14813B20)

namespace MoleMole
{
	inline static constexpr unsigned int ScreenPlayer_TextureSheet_JOGLCFFDIKD_TypeDefinitionIndex = 43778;

	class ScreenPlayer_TextureSheet_JOGLCFFDIKD : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* AFLODAGGEMJ; // 0x10
		::System::String* BBFIIKHNPNK; // 0x18
		::MoleMole::ScreenPlayer_TextureSheet* FNBOEMNMCMG; // 0x20
		::System::Action_1<::System::Boolean>* GMBLJFAJKIK; // 0x28
		::ScreenPlayData* PHHDCIKMJBO; // 0x30
		::UnityEngine::Events::UnityAction* DKNPACKFMGM; // 0x38
		::BHFMCNIMJOO HJIGCKNLNJE; // 0x40
		::System::Int32 IGNCLIINCFO; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_JOGLCFFDIKD__CTOR_OFFSET))(this);
		}

		::System::Void NGLBFAAOJAP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_JOGLCFFDIKD_NGLBFAAOJAP_OFFSET))(this);
		}

		::System::Void ACFCJDKFGKJ(::UnityEngine::Texture2D* BIKHGLGOMEG, ::Foundation::AssetRequestHandle GLOKBHBFPLB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_JOGLCFFDIKD_ACFCJDKFGKJ_OFFSET))(this, BIKHGLGOMEG, GLOKBHBFPLB);
		}
	};
}
