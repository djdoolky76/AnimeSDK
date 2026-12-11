#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_TAGFRAME__CTOR_OFFSET UNITYSDK_OFFSET(0xC791110)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int TextMapTagUtil_TagFrame_TypeDefinitionIndex = 14186;

	struct alignas(4) TextMapTagUtil_TagFrame
	{
		::System::Int32 SourceStart; // 0x10
		::System::Int32 OutputStart; // 0x14
		::System::Boolean CanProcess; // 0x18

		::System::Void _ctor(::System::Int32 E01EBE698F2A688E, ::System::Int32 A8B2CD483E36C054, ::System::Boolean F509E5305E730C7E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_TAGFRAME__CTOR_OFFSET))(this, E01EBE698F2A688E, A8B2CD483E36C054, F509E5305E730C7E);
		}
	};
}
