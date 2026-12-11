#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define A89B627095FA201D_A4645986C52619C7_OFFSET UNITYSDK_OFFSET(0xCDA6580)
#define A89B627095FA201D_AE1501F6EF63C937_OFFSET UNITYSDK_OFFSET(0xCDA61B0)
#define A89B627095FA201D_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xCDA6660)
#define A89B627095FA201D_B973BED23CE36160_OFFSET UNITYSDK_OFFSET(0xCDA6770)
#define A89B627095FA201D_BC6734722DDBABE8_OFFSET UNITYSDK_OFFSET(0xCDA6810)
#define A89B627095FA201D_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xCDA6100)
#define A89B627095FA201D_FF4A57740DD9A3DD_OFFSET UNITYSDK_OFFSET(0xCDA6110)
#define A89B627095FA201D__CTOR_OFFSET UNITYSDK_OFFSET(0xCDA6590)

inline static constexpr unsigned int A89B627095FA201D_TypeDefinitionIndex = 16243;

class A89B627095FA201D : public ::miHoYo::HYG::Performance::PTimelineClipBase
{
public:
	::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>*>* _entityGuids; // 0x28
	::System::Single _unditherTime; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A89B627095FA201D__CTOR_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + A89B627095FA201D_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void FF4A57740DD9A3DD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A89B627095FA201D_FF4A57740DD9A3DD_OFFSET))(this);
	}

	::System::Void A4645986C52619C7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A89B627095FA201D_A4645986C52619C7_OFFSET))(this);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + A89B627095FA201D_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void B973BED23CE36160()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A89B627095FA201D_B973BED23CE36160_OFFSET))(this);
	}

	::System::Void BC6734722DDBABE8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A89B627095FA201D_BC6734722DDBABE8_OFFSET))(this);
	}

	::System::Void AE1501F6EF63C937()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A89B627095FA201D_AE1501F6EF63C937_OFFSET))(this);
	}
};
