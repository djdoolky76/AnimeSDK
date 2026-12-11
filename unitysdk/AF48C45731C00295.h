#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::Performance { class PositionInfo; }

#define AF48C45731C00295_A4645986C52619C7_OFFSET UNITYSDK_OFFSET(0xAC767C0)
#define AF48C45731C00295_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xAC767D0)
#define AF48C45731C00295_B973BED23CE36160_OFFSET UNITYSDK_OFFSET(0xAC76940)
#define AF48C45731C00295_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xAC769E0)
#define AF48C45731C00295__CTOR_OFFSET UNITYSDK_OFFSET(0xAC76900)

inline static constexpr unsigned int AF48C45731C00295_TypeDefinitionIndex = 4733;

class AF48C45731C00295 : public ::miHoYo::HYG::Performance::PTimelineClipBase
{
public:
	::miHoYo::HYG::Performance::PositionInfo* targetPos; // 0x28
	::System::String* actorName; // 0x30
	::System::Single lerpTime; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF48C45731C00295__CTOR_OFFSET))(this);
	}

	::System::Void A4645986C52619C7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF48C45731C00295_A4645986C52619C7_OFFSET))(this);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + AF48C45731C00295_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void B973BED23CE36160()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF48C45731C00295_B973BED23CE36160_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + AF48C45731C00295_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}
};
