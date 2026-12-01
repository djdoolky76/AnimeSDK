#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFCGHJLLMHH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define BAHLKEKBANH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x174D38C0)
#define BAHLKEKBANH_FGFBHGLCNKK_OFFSET UNITYSDK_OFFSET(0x174D3780)
#define BAHLKEKBANH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x174D3770)
#define BAHLKEKBANH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x174D3620)
#define BAHLKEKBANH_NCEACDEECKI_OFFSET UNITYSDK_OFFSET(0x174D3630)
#define BAHLKEKBANH__CTOR_OFFSET UNITYSDK_OFFSET(0x174D3610)

inline static constexpr unsigned int BAHLKEKBANH_TypeDefinitionIndex = 15014;

class BAHLKEKBANH : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::LFCGHJLLMHH PCKGGOHFLAO; // 0x18
	::System::Int32 CEPNKFIGPCP; // 0x28
	::System::Byte FAENICJPIJI; // 0x2C
	::System::Byte IBBLKMJBGBE; // 0x2D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2E
	::System::Byte _padding0[0x1];
	::System::Int32 MLPBGFFEMJH; // 0x30

	::System::Void _ctor(::LFCGHJLLMHH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LFCGHJLLMHH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BAHLKEKBANH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BAHLKEKBANH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 NCEACDEECKI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BAHLKEKBANH_NCEACDEECKI_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BAHLKEKBANH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 FGFBHGLCNKK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BAHLKEKBANH_FGFBHGLCNKK_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAHLKEKBANH_DJOBENINBLG_OFFSET))(this);
	}
};
