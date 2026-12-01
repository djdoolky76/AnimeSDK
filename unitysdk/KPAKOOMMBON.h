#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OHLHJMDJJKJ.h"
#include "unitysdk/NPCBPLHGJDI.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define KPAKOOMMBON_JPCHPHKLIDL_OFFSET UNITYSDK_OFFSET(0x135D9750)
#define KPAKOOMMBON_LFFOHLMBCHA_OFFSET UNITYSDK_OFFSET(0x135D9700)
#define KPAKOOMMBON__CTOR_OFFSET UNITYSDK_OFFSET(0x135D96F0)

inline static constexpr unsigned int KPAKOOMMBON_TypeDefinitionIndex = 79851;

class KPAKOOMMBON : public ::OHLHJMDJJKJ
{
public:
	::System::Void _ctor(::NPCBPLHGJDI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NPCBPLHGJDI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KPAKOOMMBON__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* LFFOHLMBCHA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPAKOOMMBON_LFFOHLMBCHA_OFFSET))(this);
	}

	::System::String* JPCHPHKLIDL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPAKOOMMBON_JPCHPHKLIDL_OFFSET))(this);
	}
};
