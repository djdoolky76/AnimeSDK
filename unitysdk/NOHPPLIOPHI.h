#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOGHMNOJHMP.h"
#include "unitysdk/MKDFLAHHBCH.h"

#define NOHPPLIOPHI_EEGHBMDJLJJ_OFFSET UNITYSDK_OFFSET(0x12096CD0)
#define NOHPPLIOPHI_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x12096CF0)
#define NOHPPLIOPHI_KALNGEEMEBP_OFFSET UNITYSDK_OFFSET(0x12096CE0)
#define NOHPPLIOPHI__CTOR_OFFSET UNITYSDK_OFFSET(0x12096CC0)

inline static constexpr unsigned int NOHPPLIOPHI_TypeDefinitionIndex = 69310;

class NOHPPLIOPHI : public ::BOGHMNOJHMP
{
public:
	::MKDFLAHHBCH _IANOFKKKELF_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOHPPLIOPHI__CTOR_OFFSET))(this);
	}

	::System::Void EEGHBMDJLJJ(::MKDFLAHHBCH HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MKDFLAHHBCH))((::PBYTE)hIl2Cpp + NOHPPLIOPHI_EEGHBMDJLJJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::MKDFLAHHBCH KALNGEEMEBP()
	{
		return ((::MKDFLAHHBCH(*)(::PVOID))((::PBYTE)hIl2Cpp + NOHPPLIOPHI_KALNGEEMEBP_OFFSET))(this);
	}

	static ::NOHPPLIOPHI* GNKOMIEMKDG()
	{
		return ((::NOHPPLIOPHI*(*)())((::PBYTE)hIl2Cpp + NOHPPLIOPHI_GNKOMIEMKDG_OFFSET))();
	}
};
