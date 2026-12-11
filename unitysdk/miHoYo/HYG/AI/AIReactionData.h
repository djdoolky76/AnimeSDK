#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeInitializer; }

#define MIHOYO_HYG_AI_AIREACTIONDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB12CFE0)
#define MIHOYO_HYG_AI_AIREACTIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB12D120)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int AIReactionData_TypeDefinitionIndex = 6428;

	class AIReactionData : public ::System::Object
	{
	public:
		::System::String* id; // 0x10
		::System::Boolean isImmediate; // 0x18
		::System::Byte _padding0[0x3];
		::System::Int32 priority; // 0x1C
		::miHoYo::HYG::AI::BT::BehaviourTreeInitializer* behaviourTreeInitializer; // 0x20
		::System::String* desc; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIREACTIONDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIREACTIONDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
