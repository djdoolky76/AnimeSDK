#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEFFBCAHFFF.h"
#include "unitysdk/System/ValueType.h"

class LHGFAMEAMLA;
class MBDHHHHDMHD;

#define AIJMPNPGBCG_BGLAKAGMGAO_OFFSET UNITYSDK_OFFSET(0xA08750)
#define AIJMPNPGBCG_CBNKKFIIOBC_OFFSET UNITYSDK_OFFSET(0xA08740)
#define AIJMPNPGBCG_KPCCMGAFCDM_OFFSET UNITYSDK_OFFSET(0xA08730)
#define AIJMPNPGBCG_LPBABJMGAGP_OFFSET UNITYSDK_OFFSET(0x40B340)
#define AIJMPNPGBCG_NBILAICDJGL_OFFSET UNITYSDK_OFFSET(0x7B5700)

inline static constexpr unsigned int AIJMPNPGBCG_TypeDefinitionIndex = 18706;

struct alignas(8) AIJMPNPGBCG
{
	::System::Int32 HNBDBNHCFJC; // 0x10
	::System::Int32 OGAKJFPDPBI; // 0x14
	::System::Int32 CBGGKFIEJLI; // 0x18
	::System::Int32 HJLFKPGGGFB; // 0x1C
	::System::Int32 BCNHJBMFIHH; // 0x20
	::System::Int32 KAOIFJBLKEE; // 0x24
	::DEFFBCAHFFF KLIDCBJNBDB; // 0x28
	::System::UInt32 CEBDINBGHAG; // 0x78
	::System::UInt32 HMNHPJEGGPP; // 0x7C
	::System::Boolean AFJBCPILFOO; // 0x80
	::System::Byte _padding0[0x3];
	::System::Int32 KIDKPHIBHIJ; // 0x84
	::System::Int32 ELINMMPGKAI; // 0x88
	::System::Boolean _MACBBJBILKA_k__BackingField; // 0x8C
	::System::Byte _padding1[0x3];
	::MBDHHHHDMHD* _DCPHJBCBDAF_k__BackingField; // 0x90

	::System::Boolean KPCCMGAFCDM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AIJMPNPGBCG_KPCCMGAFCDM_OFFSET))(this);
	}

	::System::Void CBNKKFIIOBC(::MBDHHHHDMHD* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MBDHHHHDMHD*))((::PBYTE)hIl2Cpp + AIJMPNPGBCG_CBNKKFIIOBC_OFFSET))(this, HNKPIJBBEMN);
	}

	::MBDHHHHDMHD* NBILAICDJGL()
	{
		return ((::MBDHHHHDMHD*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIJMPNPGBCG_NBILAICDJGL_OFFSET))(this);
	}

	::LHGFAMEAMLA* LPBABJMGAGP()
	{
		return ((::LHGFAMEAMLA*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIJMPNPGBCG_LPBABJMGAGP_OFFSET))(this);
	}

	::System::Void BGLAKAGMGAO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AIJMPNPGBCG_BGLAKAGMGAO_OFFSET))(this, HNKPIJBBEMN);
	}
};
