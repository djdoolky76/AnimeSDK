#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }

#define MIHOYO_HYG_COLORSTYLE__CTOR_OFFSET UNITYSDK_OFFSET(0xCEC26D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ColorStyle_TypeDefinitionIndex = 16650;

	class ColorStyle : public ::System::Object
	{
	public:
		::System::Int32 id; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* name; // 0x18
		::UnityEngine::Color color; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLORSTYLE__CTOR_OFFSET))(this);
		}
	};
}
