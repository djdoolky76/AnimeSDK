#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/BlendMode.h"
#include "unitysdk/System/Object.h"

namespace Spine { class BoneData; }
namespace System { class String; }

#define SPINE_SLOTDATA_GET_BLENDMODE_OFFSET UNITYSDK_OFFSET(0x144C0DE0)
#define SPINE_SLOTDATA_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x144C0DD0)
#define SPINE_SLOTDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0x144C0DF0)
#define SPINE_SLOTDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x144C0DC0)
#define SPINE_SLOTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x144C0C70)

namespace Spine
{
	inline static constexpr unsigned int SlotData_TypeDefinitionIndex = 58522;

	class SlotData : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::Spine::BoneData* boneData; // 0x18
		::System::String* attachmentName; // 0x20
		::System::Boolean hasSecondColor; // 0x28
		::System::Byte _padding0[0x3];
		::System::Single b2; // 0x2C
		::System::Single a; // 0x30
		::System::Single r; // 0x34
		::System::Single g2; // 0x38
		::System::Single r2; // 0x3C
		::System::Single g; // 0x40
		::Spine::BlendMode blendMode; // 0x44
		::System::Single b; // 0x48
		::System::Int32 index; // 0x4C

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::System::String* E72BDBB74FF9E4A2, ::Spine::BoneData* B2E8CD1F07547DC2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::Spine::BoneData*))((::PBYTE)hIl2Cpp + SPINE_SLOTDATA__CTOR_OFFSET))(this, A49D34EC4D431153, E72BDBB74FF9E4A2, B2E8CD1F07547DC2);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SLOTDATA_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_Index()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SLOTDATA_GET_INDEX_OFFSET))(this);
		}

		::Spine::BlendMode get_BlendMode()
		{
			return ((::Spine::BlendMode(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SLOTDATA_GET_BLENDMODE_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SLOTDATA_GET_NAME_OFFSET))(this);
		}
	};
}
