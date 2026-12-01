#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Spine { class Attachment; }
namespace System { class String; }

#define SPINE_SKIN_SKINENTRY_GET_ATTACHMENT_OFFSET UNITYSDK_OFFSET(0x3F6B40)
#define SPINE_SKIN_SKINENTRY_GET_PLACEHOLDER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define SPINE_SKIN_SKINENTRY_GET_SLOTINDEX_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define SPINE_SKIN_SKINENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x6C1F70)

namespace Spine
{
	inline static constexpr unsigned int Skin_SkinEntry_TypeDefinitionIndex = 33971;

	struct alignas(8) Skin_SkinEntry
	{
		::System::Int32 slotIndex; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* placeholder; // 0x18
		::Spine::Attachment* attachment; // 0x20

		::System::Void _ctor(::System::Int32 slotIndex, ::System::String* placeholder, ::Spine::Attachment* attachment)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::Spine::Attachment*))((::PBYTE)hIl2Cpp + SPINE_SKIN_SKINENTRY__CTOR_OFFSET))(this, slotIndex, placeholder, attachment);
		}

		::System::Int32 get_SlotIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKIN_SKINENTRY_GET_SLOTINDEX_OFFSET))(this);
		}

		::System::String* get_Placeholder()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKIN_SKINENTRY_GET_PLACEHOLDER_OFFSET))(this);
		}

		::Spine::Attachment* get_Attachment()
		{
			return ((::Spine::Attachment*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKIN_SKINENTRY_GET_ATTACHMENT_OFFSET))(this);
		}
	};
}
