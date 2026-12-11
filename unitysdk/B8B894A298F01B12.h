#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::Performance { class DialogPerformActionEffect; }

#define B8B894A298F01B12_A4645986C52619C7_OFFSET UNITYSDK_OFFSET(0xA3AE7C0)
#define B8B894A298F01B12_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xA3AE960)
#define B8B894A298F01B12_B973BED23CE36160_OFFSET UNITYSDK_OFFSET(0xA3AE820)
#define B8B894A298F01B12_BADDD21668EA8F40_OFFSET UNITYSDK_OFFSET(0xA3AE810)
#define B8B894A298F01B12_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xA3AE8C0)
#define B8B894A298F01B12_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xA3AE7B0)
#define B8B894A298F01B12__CTOR_OFFSET UNITYSDK_OFFSET(0xA3AE7D0)

inline static constexpr unsigned int B8B894A298F01B12_TypeDefinitionIndex = 24747;

class B8B894A298F01B12 : public ::miHoYo::HYG::Performance::PTimelineClipBase
{
public:
	::miHoYo::HYG::Performance::DialogPerformActionEffect* B3BC51229EA2CAEC; // 0x28
	::System::String* A5ADF932904D199B; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8B894A298F01B12__CTOR_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + B8B894A298F01B12_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A4645986C52619C7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8B894A298F01B12_A4645986C52619C7_OFFSET))(this);
	}

	::System::Void BADDD21668EA8F40()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8B894A298F01B12_BADDD21668EA8F40_OFFSET))(this);
	}

	::System::Void B973BED23CE36160()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8B894A298F01B12_B973BED23CE36160_OFFSET))(this);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8B894A298F01B12_F86C5D467503C278_OFFSET))(this);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + B8B894A298F01B12_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
