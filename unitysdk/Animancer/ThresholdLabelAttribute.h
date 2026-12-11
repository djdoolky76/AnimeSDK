#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define ANIMANCER_THRESHOLDLABELATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x61A1950)

namespace Animancer
{
	inline static constexpr unsigned int ThresholdLabelAttribute_TypeDefinitionIndex = 57991;

	class ThresholdLabelAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor(::System::String* BBA57A1F07D4D913)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ANIMANCER_THRESHOLDLABELATTRIBUTE__CTOR_OFFSET))(this, BBA57A1F07D4D913);
		}
	};
}
