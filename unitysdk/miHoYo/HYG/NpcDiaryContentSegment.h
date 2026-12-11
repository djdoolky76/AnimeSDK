#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_NPCDIARYCONTENTSEGMENT_GET_DESC_OFFSET UNITYSDK_OFFSET(0x859C730)
#define MIHOYO_HYG_NPCDIARYCONTENTSEGMENT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x859C600)
#define MIHOYO_HYG_NPCDIARYCONTENTSEGMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x859C5D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcDiaryContentSegment_TypeDefinitionIndex = 66;

	class NpcDiaryContentSegment : public ::System::Object
	{
	public:
		::System::UInt32 segmentId; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* condition; // 0x18
		::System::UInt32 order; // 0x20
		::System::Byte _padding1[0x4];
		::miHoYo::HYG::Localization::TextMapContent* text; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCDIARYCONTENTSEGMENT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCDIARYCONTENTSEGMENT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCDIARYCONTENTSEGMENT_GET_DESC_OFFSET))(this);
		}
	};
}
