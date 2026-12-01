#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define CGMDBCOEPGK_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1D6A9630)
#define CGMDBCOEPGK_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1D6A96C0)
#define CGMDBCOEPGK_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1D6A9750)
#define CGMDBCOEPGK__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D6A95B0)
#define CGMDBCOEPGK__CTOR_OFFSET UNITYSDK_OFFSET(0x1D6A9620)

inline static constexpr unsigned int CGMDBCOEPGK_TypeDefinitionIndex = 79537;

class CGMDBCOEPGK : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x3E; // 0x0
	::System::UInt32 IBGGENGHPEI; // 0x20
	::System::UInt32 IADGPBCJLIA; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CGMDBCOEPGK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGMDBCOEPGK__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGMDBCOEPGK_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGMDBCOEPGK_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 IADGPBCJLIA, ::System::UInt32 IBGGENGHPEI)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + CGMDBCOEPGK_PJPMNEMEHCJ_OFFSET))(this, IADGPBCJLIA, IBGGENGHPEI);
	}
};
