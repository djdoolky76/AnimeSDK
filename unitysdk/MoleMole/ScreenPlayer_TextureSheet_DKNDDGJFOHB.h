#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_DKNDDGJFOHB_MLECJEJDBEB_OFFSET UNITYSDK_OFFSET(0x1B443390)
#define MOLEMOLE_SCREENPLAYER_TEXTURESHEET_DKNDDGJFOHB__CTOR_OFFSET UNITYSDK_OFFSET(0x1B443380)

namespace MoleMole
{
	inline static constexpr unsigned int ScreenPlayer_TextureSheet_DKNDDGJFOHB_TypeDefinitionIndex = 43779;

	class ScreenPlayer_TextureSheet_DKNDDGJFOHB : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* FEJGHKDKIIL; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_DKNDDGJFOHB__CTOR_OFFSET))(this);
		}

		::System::Void MLECJEJDBEB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCREENPLAYER_TEXTURESHEET_DKNDDGJFOHB_MLECJEJDBEB_OFFSET))(this);
		}
	};
}
