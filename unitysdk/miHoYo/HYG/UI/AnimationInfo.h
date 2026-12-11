#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define MIHOYO_HYG_UI_ANIMATIONINFO_GETDATA_OFFSET UNITYSDK_OFFSET(0xAA436D0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int AnimationInfo_TypeDefinitionIndex = 3826;

	struct alignas(8) AnimationInfo
	{
		::System::String* normal; // 0x10
		::System::String* highlighted; // 0x18
		::System::String* pressed; // 0x20
		::System::String* disabled; // 0x28
		::System::String* select; // 0x30

		::System::String* GetData(::System::Int32 E4A1E691C4AF0F81)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ANIMATIONINFO_GETDATA_OFFSET))(this, E4A1E691C4AF0F81);
		}
	};
}
