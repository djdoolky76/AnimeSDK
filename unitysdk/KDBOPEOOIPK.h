#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ODJFHFAJKPN.h"

#define KDBOPEOOIPK_ANBGMCMAGEK_OFFSET UNITYSDK_OFFSET(0x214F9E10)
#define KDBOPEOOIPK_BCPPFAGMKKF_OFFSET UNITYSDK_OFFSET(0x214F9E70)
#define KDBOPEOOIPK_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x214F9DC0)
#define KDBOPEOOIPK_JEKNIEKDOGK_OFFSET UNITYSDK_OFFSET(0x214F9E80)
#define KDBOPEOOIPK_KPJMDOAECNG_OFFSET UNITYSDK_OFFSET(0x214F9E20)
#define KDBOPEOOIPK__CTOR_OFFSET UNITYSDK_OFFSET(0x214F9DB0)

inline static constexpr unsigned int KDBOPEOOIPK_TypeDefinitionIndex = 100476;

class KDBOPEOOIPK : public ::ODJFHFAJKPN
{
public:
	::System::Int32 _FDLHFLCIMCO_k__BackingField; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDBOPEOOIPK__CTOR_OFFSET))(this);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDBOPEOOIPK_CJNNEEGCDGC_OFFSET))(this);
	}

	::System::Void ANBGMCMAGEK(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KDBOPEOOIPK_ANBGMCMAGEK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KPJMDOAECNG(::System::Int32 HGJLOEHFGPL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KDBOPEOOIPK_KPJMDOAECNG_OFFSET))(this, HGJLOEHFGPL);
	}

	::System::Int32 BCPPFAGMKKF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KDBOPEOOIPK_BCPPFAGMKKF_OFFSET))(this);
	}

	::System::Void JEKNIEKDOGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDBOPEOOIPK_JEKNIEKDOGK_OFFSET))(this);
	}
};
