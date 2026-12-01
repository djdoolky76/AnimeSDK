#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DFMBMDHDPEM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define KKDCPLIIKCB_BDOJOIFCHAO_OFFSET UNITYSDK_OFFSET(0x158CBCB0)
#define KKDCPLIIKCB_BPOECGMIDIK_OFFSET UNITYSDK_OFFSET(0x158CBF00)
#define KKDCPLIIKCB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x158CBE00)
#define KKDCPLIIKCB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x158CBEF0)
#define KKDCPLIIKCB_HJKCBMAKOOJ_OFFSET UNITYSDK_OFFSET(0x158CC040)
#define KKDCPLIIKCB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x158CBDF0)
#define KKDCPLIIKCB__CTOR_OFFSET UNITYSDK_OFFSET(0x158CBCA0)

inline static constexpr unsigned int KKDCPLIIKCB_TypeDefinitionIndex = 14333;

class KKDCPLIIKCB : public ::System::Object
{
public:
	::System::String* DJJHDAELLLH; // 0x10
	::System::String* GADFGBLLAEA; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::DFMBMDHDPEM PCKGGOHFLAO; // 0x28
	::System::Int32 PGELADLFAHJ; // 0x38
	::System::Int32 MMCGEIFGOGC; // 0x3C
	::System::Int32 BFDMBDBFEHH; // 0x40
	::System::Int32 NKIIOOPMEPK; // 0x44
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x48
	::System::Byte IBBLKMJBGBE; // 0x49
	::System::Byte NALJFKDIGOE; // 0x4A
	::System::Byte FAENICJPIJI; // 0x4B
	::System::Int32 GNKAMCDLMPN; // 0x4C
	::System::Int32 HEOEMNHDOAG; // 0x50
	::System::Int32 CCNFJBJDOFJ; // 0x54

	::System::Void _ctor(::DFMBMDHDPEM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DFMBMDHDPEM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KKDCPLIIKCB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 BDOJOIFCHAO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKDCPLIIKCB_BDOJOIFCHAO_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KKDCPLIIKCB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKDCPLIIKCB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KKDCPLIIKCB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 BPOECGMIDIK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKDCPLIIKCB_BPOECGMIDIK_OFFSET))(this);
	}

	::System::Int32 HJKCBMAKOOJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKDCPLIIKCB_HJKCBMAKOOJ_OFFSET))(this);
	}
};
