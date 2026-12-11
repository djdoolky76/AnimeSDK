#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }

#define CLOTHPRESETGENPARAM_GET_LINEARORSRGBCOLOR_OFFSET UNITYSDK_OFFSET(0xBE295F0)
#define CLOTHPRESETGENPARAM_ONCOLORCHANGED_OFFSET UNITYSDK_OFFSET(0xBE29530)
#define CLOTHPRESETGENPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0xBE29520)

inline static constexpr unsigned int ClothPresetGenParam_TypeDefinitionIndex = 10874;

class ClothPresetGenParam : public ::System::Object
{
public:
	::System::String* propertyName; // 0x10
	::UnityEngine::Color color; // 0x18
	::System::Int32 partID; // 0x28
	::System::Byte _padding0[0x4];
	::System::String* name; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPRESETGENPARAM__CTOR_OFFSET))(this);
	}

	::System::Void OnColorChanged()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPRESETGENPARAM_ONCOLORCHANGED_OFFSET))(this);
	}

	::UnityEngine::Color get_linearOrSrgbColor()
	{
		return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPRESETGENPARAM_GET_LINEARORSRGBCOLOR_OFFSET))(this);
	}
};
