#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PKHFACEOBDD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E0DE640)
#define PKHFACEOBDD_CCEBHCNLLMP_OFFSET UNITYSDK_OFFSET(0x8117A0)
#define PKHFACEOBDD_CKOPDABMKLF_OFFSET UNITYSDK_OFFSET(0x79C2A0)
#define PKHFACEOBDD_CMIPLDCPEBE_OFFSET UNITYSDK_OFFSET(0x7A0D00)
#define PKHFACEOBDD_DODMLNPGBNL_OFFSET UNITYSDK_OFFSET(0x7A19F0)
#define PKHFACEOBDD_FGADGFAMHDK_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define PKHFACEOBDD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PKHFACEOBDD_GAKIENBNHHE_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define PKHFACEOBDD_GBMINAIOMIG_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define PKHFACEOBDD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PKHFACEOBDD_GNJJBJFLOED_OFFSET UNITYSDK_OFFSET(0x79F490)
#define PKHFACEOBDD_HCAJHMHNIEM_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PKHFACEOBDD_HIKGDGHPEGE_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define PKHFACEOBDD_IONFOAOHIHJ_OFFSET UNITYSDK_OFFSET(0x79F910)
#define PKHFACEOBDD_LLMHBCBJLOA_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define PKHFACEOBDD_LOGIPAHAKEK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define PKHFACEOBDD_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x79F990)
#define PKHFACEOBDD_PGABEAHHDLI_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define PKHFACEOBDD_PMFDIDFMCJA_OFFSET UNITYSDK_OFFSET(0x79B490)
#define PKHFACEOBDD_POHCCNNMHDI_OFFSET UNITYSDK_OFFSET(0x79D6E0)
#define PKHFACEOBDD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PKHFACEOBDD_TypeDefinitionIndex = 15474;

struct alignas(4) PKHFACEOBDD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKHFACEOBDD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PKHFACEOBDD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* POHCCNNMHDI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKHFACEOBDD_POHCCNNMHDI_OFFSET))(this);
	}

	::System::Int32 CKOPDABMKLF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKHFACEOBDD_CKOPDABMKLF_OFFSET))(this);
	}

	::System::String* GBMINAIOMIG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKHFACEOBDD_GBMINAIOMIG_OFFSET))(this);
	}

	::System::Int32 HCAJHMHNIEM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKHFACEOBDD_HCAJHMHNIEM_OFFSET))(this);
	}

	::System::Int32 LLMHBCBJLOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKHFACEOBDD_LLMHBCBJLOA_OFFSET))(this);
	}

	::System::Int32 LOGIPAHAKEK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKHFACEOBDD_LOGIPAHAKEK_OFFSET))(this);
	}

	::System::String* IONFOAOHIHJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKHFACEOBDD_IONFOAOHIHJ_OFFSET))(this);
	}

	::System::Int32 PMFDIDFMCJA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKHFACEOBDD_PMFDIDFMCJA_OFFSET))(this);
	}

	::System::String* CMIPLDCPEBE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKHFACEOBDD_CMIPLDCPEBE_OFFSET))(this);
	}

	::System::Boolean DODMLNPGBNL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PKHFACEOBDD_DODMLNPGBNL_OFFSET))(this);
	}

	::System::Boolean CCEBHCNLLMP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PKHFACEOBDD_CCEBHCNLLMP_OFFSET))(this);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKHFACEOBDD_PBNLNLFPBHJ_OFFSET))(this);
	}

	::System::String* HIKGDGHPEGE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKHFACEOBDD_HIKGDGHPEGE_OFFSET))(this);
	}

	/*
	static ::PKHFACEOBDD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PKHFACEOBDD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PKHFACEOBDD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 GAKIENBNHHE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKHFACEOBDD_GAKIENBNHHE_OFFSET))(this);
	}

	::System::String* PGABEAHHDLI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKHFACEOBDD_PGABEAHHDLI_OFFSET))(this);
	}

	/*
	::PKHFACEOBDD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PKHFACEOBDD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PKHFACEOBDD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean GNJJBJFLOED(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + PKHFACEOBDD_GNJJBJFLOED_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 FGADGFAMHDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKHFACEOBDD_FGADGFAMHDK_OFFSET))(this);
	}
};
