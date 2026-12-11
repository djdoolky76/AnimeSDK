#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

inline static constexpr unsigned int CardAppearance_TypeDefinitionIndex = 20563;

struct alignas(8) CardAppearance
{
	::System::Int32 FaceIndex; // 0x10
	::System::Int32 PatternIndex; // 0x14
	::System::Boolean UseDefaultFace; // 0x18
	::System::Boolean WildVariant; // 0x19
	::System::Byte _padding0[0x2];
	::UnityEngine::Vector4 PatternRect; // 0x1C
	::System::Nullable_1<::UnityEngine::Vector4> IconTopLeftRect; // 0x2C
	::System::Byte _padding1[0xC];
	::System::Nullable_1<::UnityEngine::Vector4> IconTopRightRect; // 0x40
};
