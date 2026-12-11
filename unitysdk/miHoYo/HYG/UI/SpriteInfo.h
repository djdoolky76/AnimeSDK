#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Sprite; }

#define MIHOYO_HYG_UI_SPRITEINFO_GETDATA_OFFSET UNITYSDK_OFFSET(0xA114F90)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int SpriteInfo_TypeDefinitionIndex = 23890;

	struct alignas(8) SpriteInfo
	{
		::UnityEngine::Sprite* normal; // 0x10
		::UnityEngine::Sprite* highlighted; // 0x18
		::UnityEngine::Sprite* pressed; // 0x20
		::UnityEngine::Sprite* disabled; // 0x28
		::UnityEngine::Sprite* select; // 0x30

		::UnityEngine::Sprite* GetData(::System::Int32 E4A1E691C4AF0F81)
		{
			return ((::UnityEngine::Sprite*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SPRITEINFO_GETDATA_OFFSET))(this, E4A1E691C4AF0F81);
		}
	};
}
