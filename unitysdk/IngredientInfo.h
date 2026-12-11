#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define INGREDIENTINFO_ISNULL_OFFSET UNITYSDK_OFFSET(0x81D9770)
#define INGREDIENTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x81D9820)

inline static constexpr unsigned int IngredientInfo_TypeDefinitionIndex = 28160;

class IngredientInfo : public ::System::Object
{
public:
	::System::String* iconPath; // 0x10
	::System::String* tag; // 0x18
	::System::UInt32 maxSize; // 0x20
	::System::UInt32 rankTag; // 0x24
	::System::UInt32 id; // 0x28
	::System::UInt32 minSize; // 0x2C
	::System::Boolean isCondiment; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INGREDIENTINFO__CTOR_OFFSET))(this);
	}

	::System::Boolean IsNull()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + INGREDIENTINFO_ISNULL_OFFSET))(this);
	}
};
