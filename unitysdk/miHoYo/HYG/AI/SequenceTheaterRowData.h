#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_AI_SEQUENCETHEATERROWDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8BA3810)
#define MIHOYO_HYG_AI_SEQUENCETHEATERROWDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x8BA3800)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int SequenceTheaterRowData_TypeDefinitionIndex = 20709;

	class SequenceTheaterRowData : public ::System::Object
	{
	public:
		::System::UInt32 ExecutorID; // 0x10
		::System::Byte _padding0[0x4];
		::Il2CppArray<::System::UInt32>* SequenceIndex; // 0x18
		::System::Int32 RepeatStartCount; // 0x20
		::System::Int32 RepeatCount; // 0x24
		::System::Single CooldownCount; // 0x28
		::System::Boolean RepeatEnd; // 0x2C
		::System::Byte _padding1[0x3];
		::System::UInt64 BubbleGroupID; // 0x30
		::System::UInt64 BubbleID; // 0x38
		::System::UInt32 SpeakerID; // 0x40
		::System::Byte _padding2[0x4];
		::System::String* BubbleText; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SEQUENCETHEATERROWDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SEQUENCETHEATERROWDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
