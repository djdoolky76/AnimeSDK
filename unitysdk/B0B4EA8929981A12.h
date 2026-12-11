#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/EntityInteract/CmdMoveType.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define B0B4EA8929981A12_A4645986C52619C7_OFFSET UNITYSDK_OFFSET(0xAF8EEE0)
#define B0B4EA8929981A12_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xAF8EF90)
#define B0B4EA8929981A12_B973BED23CE36160_OFFSET UNITYSDK_OFFSET(0xAF8EEF0)
#define B0B4EA8929981A12_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xAF8F190)
#define B0B4EA8929981A12__CTOR_OFFSET UNITYSDK_OFFSET(0xAF8F110)

inline static constexpr unsigned int B0B4EA8929981A12_TypeDefinitionIndex = 5682;

class B0B4EA8929981A12 : public ::miHoYo::HYG::Performance::PTimelineClipBase
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* posList; // 0x28
	::System::String* actorName; // 0x30
	::System::String* targetActorName; // 0x38
	::miHoYo::HYG::EntityInteract::CmdMoveType moveType; // 0x40
	::UnityEngine::Vector3 localOffset; // 0x44
	::System::Boolean targetIsActor; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0B4EA8929981A12__CTOR_OFFSET))(this);
	}

	::System::Void A4645986C52619C7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0B4EA8929981A12_A4645986C52619C7_OFFSET))(this);
	}

	::System::Void B973BED23CE36160()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0B4EA8929981A12_B973BED23CE36160_OFFSET))(this);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + B0B4EA8929981A12_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + B0B4EA8929981A12_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}
};
