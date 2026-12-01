#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoLevelBlackDoorFxAutoLayout_VectorMask.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }

namespace MoleMole
{
	inline static constexpr unsigned int MonoLevelBlackDoorFxAutoLayout_MaterialValue_TypeDefinitionIndex = 70219;

	struct alignas(8) MonoLevelBlackDoorFxAutoLayout_MaterialValue
	{
		::System::String* key; // 0x10
		::System::Int32 keyId; // 0x18
		::System::Boolean keyIdValid; // 0x1C
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector4 vec; // 0x20
		::MoleMole::MonoLevelBlackDoorFxAutoLayout_VectorMask mask; // 0x30
	};
}
