#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class Texture; }

#define CLOTHPRESETGENTEXTUREPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0xC3E4840)

inline static constexpr unsigned int ClothPresetGenTextureParam_TypeDefinitionIndex = 12738;

class ClothPresetGenTextureParam : public ::System::Object
{
public:
	::System::String* propertyName; // 0x10
	::UnityEngine::Texture* texture; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPRESETGENTEXTUREPARAM__CTOR_OFFSET))(this);
	}
};
