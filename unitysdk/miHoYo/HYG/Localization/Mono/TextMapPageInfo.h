#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }

#define MIHOYO_HYG_LOCALIZATION_MONO_TEXTMAPPAGEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x8B05EC0)

namespace miHoYo::HYG::Localization::Mono
{
	inline static constexpr unsigned int TextMapPageInfo_TypeDefinitionIndex = 20500;

	class TextMapPageInfo : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::String* detail; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_MONO_TEXTMAPPAGEINFO__CTOR_OFFSET))(this);
		}
	};
}
