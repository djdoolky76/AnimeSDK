#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI { class SequenceTheaterRowData; }

#define MIHOYO_HYG_AI_SEQUENCETHEATERENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD00ABB0)
#define MIHOYO_HYG_AI_SEQUENCETHEATERENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xD00AB20)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int SequenceTheaterEntry_TypeDefinitionIndex = 1696;

	class SequenceTheaterEntry : public ::System::Object
	{
	public:
		::System::String* SequenceName; // 0x10
		::Il2CppArray<::System::String*>* RolePositioning; // 0x18
		::Il2CppArray<::System::UInt32>* NPCList; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::AI::SequenceTheaterRowData*>* Rows; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SEQUENCETHEATERENTRY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SEQUENCETHEATERENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
