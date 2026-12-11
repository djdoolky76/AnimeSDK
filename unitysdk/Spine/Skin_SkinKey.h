#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define SPINE_SKIN_SKINKEY__CTOR_OFFSET UNITYSDK_OFFSET(0x144E59F0)

namespace Spine
{
	inline static constexpr unsigned int Skin_SkinKey_TypeDefinitionIndex = 58610;

	struct alignas(8) Skin_SkinKey
	{
		::System::Int32 slotIndex; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* name; // 0x18
		::System::Int32 hashCode; // 0x20

		::System::Void _ctor(::System::Int32 ECA37EE6E340211F, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_SKIN_SKINKEY__CTOR_OFFSET))(this, ECA37EE6E340211F, E72BDBB74FF9E4A2);
		}
	};
}
