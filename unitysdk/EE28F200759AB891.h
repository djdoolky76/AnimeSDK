#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define EE28F200759AB891_A4645986C52619C7_OFFSET UNITYSDK_OFFSET(0xD42CB60)
#define EE28F200759AB891_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xD42CB80)
#define EE28F200759AB891_B973BED23CE36160_OFFSET UNITYSDK_OFFSET(0xD42CA80)
#define EE28F200759AB891_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xD42CB70)
#define EE28F200759AB891__CTOR_OFFSET UNITYSDK_OFFSET(0xD42CB20)

inline static constexpr unsigned int EE28F200759AB891_TypeDefinitionIndex = 18484;

class EE28F200759AB891 : public ::miHoYo::HYG::Performance::PTimelineClipBase
{
public:
	::System::String* actorName; // 0x28
	::System::Boolean switchIK; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE28F200759AB891__CTOR_OFFSET))(this);
	}

	::System::Void B973BED23CE36160()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE28F200759AB891_B973BED23CE36160_OFFSET))(this);
	}

	::System::Void A4645986C52619C7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE28F200759AB891_A4645986C52619C7_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + EE28F200759AB891_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + EE28F200759AB891_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
