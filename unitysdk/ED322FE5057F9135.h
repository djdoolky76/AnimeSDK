#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define ED322FE5057F9135_A4645986C52619C7_OFFSET UNITYSDK_OFFSET(0x8948570)
#define ED322FE5057F9135_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0x89485C0)
#define ED322FE5057F9135_B973BED23CE36160_OFFSET UNITYSDK_OFFSET(0x8948690)
#define ED322FE5057F9135_BC6734722DDBABE8_OFFSET UNITYSDK_OFFSET(0x8948560)
#define ED322FE5057F9135_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0x89482D0)
#define ED322FE5057F9135_FF4A57740DD9A3DD_OFFSET UNITYSDK_OFFSET(0x89482E0)
#define ED322FE5057F9135__CTOR_OFFSET UNITYSDK_OFFSET(0x8948580)

inline static constexpr unsigned int ED322FE5057F9135_TypeDefinitionIndex = 19832;

class ED322FE5057F9135 : public ::miHoYo::HYG::Performance::PTimelineClipBase
{
public:
	::System::Boolean F0671292525957AD; // 0x28
	::System::Byte _padding0[0x3];
	::System::UInt32 B9EEC621389E6934; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED322FE5057F9135__CTOR_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + ED322FE5057F9135_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void FF4A57740DD9A3DD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED322FE5057F9135_FF4A57740DD9A3DD_OFFSET))(this);
	}

	::System::Void BC6734722DDBABE8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED322FE5057F9135_BC6734722DDBABE8_OFFSET))(this);
	}

	::System::Void A4645986C52619C7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED322FE5057F9135_A4645986C52619C7_OFFSET))(this);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + ED322FE5057F9135_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void B973BED23CE36160()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED322FE5057F9135_B973BED23CE36160_OFFSET))(this);
	}
};
