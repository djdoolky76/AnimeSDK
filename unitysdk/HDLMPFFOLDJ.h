#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KBFJIEKNCHF.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"

class JFPLNBDEDBL;
class PCIGILPLAJE;

#define HDLMPFFOLDJ_BFGOOFGFJGC_OFFSET UNITYSDK_OFFSET(0x173CDE00)
#define HDLMPFFOLDJ_KMCGFGAOIAO_OFFSET UNITYSDK_OFFSET(0x173CDC90)
#define HDLMPFFOLDJ_LFONHDELELP_OFFSET UNITYSDK_OFFSET(0x173CDAF0)
#define HDLMPFFOLDJ_NEMCHIEEEMJ_OFFSET UNITYSDK_OFFSET(0x173CDEB0)
#define HDLMPFFOLDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x173CDAD0)

inline static constexpr unsigned int HDLMPFFOLDJ_TypeDefinitionIndex = 84848;

class HDLMPFFOLDJ : public ::KBFJIEKNCHF
{
public:
	::JFPLNBDEDBL* LLPMGCJBOIP; // 0xD8

	::System::Void _ctor(::JFPLNBDEDBL* CMEABBMILMB)
	{
		return ((::System::Void(*)(::PVOID, ::JFPLNBDEDBL*))((::PBYTE)hIl2Cpp + HDLMPFFOLDJ__CTOR_OFFSET))(this, CMEABBMILMB);
	}

	::System::Single LFONHDELELP(::PCIGILPLAJE* FAKOBNJCFFK, ::MoleMole::Config::BaseProperty MBNJDFPPBEI)
	{
		return ((::System::Single(*)(::PVOID, ::PCIGILPLAJE*, ::MoleMole::Config::BaseProperty))((::PBYTE)hIl2Cpp + HDLMPFFOLDJ_LFONHDELELP_OFFSET))(this, FAKOBNJCFFK, MBNJDFPPBEI);
	}

	::System::Void KMCGFGAOIAO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDLMPFFOLDJ_KMCGFGAOIAO_OFFSET))(this);
	}

	::System::Single BFGOOFGFJGC(::PCIGILPLAJE* JHCNJMPAMGC, ::MoleMole::Config::BaseProperty HKHKMBJKEBI)
	{
		return ((::System::Single(*)(::PVOID, ::PCIGILPLAJE*, ::MoleMole::Config::BaseProperty))((::PBYTE)hIl2Cpp + HDLMPFFOLDJ_BFGOOFGFJGC_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void NEMCHIEEEMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDLMPFFOLDJ_NEMCHIEEEMJ_OFFSET))(this);
	}
};
