#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

inline static constexpr unsigned int RegionalSpecialtyExhibitTool_ModelInfo_TypeDefinitionIndex = 4029;

struct alignas(8) RegionalSpecialtyExhibitTool_ModelInfo
{
	::System::UInt32 configId; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* assetPath; // 0x18
};
