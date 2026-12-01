#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ScreenSwitchType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MOLEMOLE_CONFIG_CHESSBOARDSWITCHEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0x13655800)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ChessboardSwitchEffect_TypeDefinitionIndex = 91846;

	class ChessboardSwitchEffect : public ::System::Object
	{
	public:
		::System::String* TextureSheetKey; // 0x10
		::System::String* EffectPath; // 0x18
		::System::Boolean IsSkip; // 0x20
		::System::Boolean UseDefaultEffectPath; // 0x21
		::System::Boolean IsTextureSheet; // 0x22
		::System::Byte _padding0[0x1];
		::System::Int32 AudioID; // 0x24
		::MoleMole::ScreenSwitchType HollowScreenSwitchType; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CHESSBOARDSWITCHEFFECT__CTOR_OFFSET))(this);
		}
	};
}
