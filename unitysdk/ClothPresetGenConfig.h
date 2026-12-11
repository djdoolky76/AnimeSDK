#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

class ClothPresetGenParam;
class ClothPresetGenTextureParam;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CLOTHPRESETGENCONFIG_ONNAMECHANGED_OFFSET UNITYSDK_OFFSET(0xAA434A0)
#define CLOTHPRESETGENCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xAA43490)

inline static constexpr unsigned int ClothPresetGenConfig_TypeDefinitionIndex = 3822;

class ClothPresetGenConfig : public ::System::Object
{
public:
	::System::String* name; // 0x10
	::System::Int32 partID; // 0x18
	::UnityEngine::Color displayColor; // 0x1C
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::ClothPresetGenParam*>* colorSets; // 0x30
	::System::Collections::Generic::List_1<::ClothPresetGenTextureParam*>* textureSets; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPRESETGENCONFIG__CTOR_OFFSET))(this);
	}

	::System::Void OnNameChanged()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPRESETGENCONFIG_ONNAMECHANGED_OFFSET))(this);
	}
};
