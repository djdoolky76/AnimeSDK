#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define B7C87C2B63ED7436_A4645986C52619C7_OFFSET UNITYSDK_OFFSET(0xB701C70)
#define B7C87C2B63ED7436_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xB701D90)
#define B7C87C2B63ED7436_B973BED23CE36160_OFFSET UNITYSDK_OFFSET(0xB701BD0)
#define B7C87C2B63ED7436_BADDD21668EA8F40_OFFSET UNITYSDK_OFFSET(0xB701CD0)
#define B7C87C2B63ED7436_E6D7232A8052FA34_OFFSET UNITYSDK_OFFSET(0xB701D80)
#define B7C87C2B63ED7436_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xB701CE0)
#define B7C87C2B63ED7436_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xB701CC0)
#define B7C87C2B63ED7436_FE8E216C1F191B7D_OFFSET UNITYSDK_OFFSET(0xB701EB0)
#define B7C87C2B63ED7436__CTOR_OFFSET UNITYSDK_OFFSET(0xB701C80)

inline static constexpr unsigned int B7C87C2B63ED7436_TypeDefinitionIndex = 8495;

class B7C87C2B63ED7436 : public ::miHoYo::HYG::Performance::PTimelineClipBase
{
public:
	::System::String* actorName; // 0x28
	::System::String* targetName; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7C87C2B63ED7436__CTOR_OFFSET))(this);
	}

	::System::Void B973BED23CE36160()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7C87C2B63ED7436_B973BED23CE36160_OFFSET))(this);
	}

	::System::Void A4645986C52619C7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7C87C2B63ED7436_A4645986C52619C7_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + B7C87C2B63ED7436_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BADDD21668EA8F40()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7C87C2B63ED7436_BADDD21668EA8F40_OFFSET))(this);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7C87C2B63ED7436_F86C5D467503C278_OFFSET))(this);
	}

	::System::Void E6D7232A8052FA34()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7C87C2B63ED7436_E6D7232A8052FA34_OFFSET))(this);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + B7C87C2B63ED7436_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void FE8E216C1F191B7D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7C87C2B63ED7436_FE8E216C1F191B7D_OFFSET))(this);
	}
};
