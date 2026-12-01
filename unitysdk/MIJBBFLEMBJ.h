#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MIJBBFLEMBJ_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1AB6C630)
#define MIJBBFLEMBJ_APGKAEKJODM_OFFSET UNITYSDK_OFFSET(0x79E9F0)
#define MIJBBFLEMBJ_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MIJBBFLEMBJ_CEMOMOHKBGF_OFFSET UNITYSDK_OFFSET(0x7A1430)
#define MIJBBFLEMBJ_FIBMCCIFEGJ_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define MIJBBFLEMBJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MIJBBFLEMBJ_GAEDNJFJAKM_OFFSET UNITYSDK_OFFSET(0x79C060)
#define MIJBBFLEMBJ_GEMNOBLOKDI_OFFSET UNITYSDK_OFFSET(0x79C0C0)
#define MIJBBFLEMBJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MIJBBFLEMBJ_HLMOLKPLNOI_OFFSET UNITYSDK_OFFSET(0x796130)
#define MIJBBFLEMBJ_JEPCAOIJNHG_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define MIJBBFLEMBJ_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x79C140)
#define MIJBBFLEMBJ_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define MIJBBFLEMBJ_MFPDHKIAIJL_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define MIJBBFLEMBJ_PNCLMHCOPHD_OFFSET UNITYSDK_OFFSET(0x7A8CA0)
#define MIJBBFLEMBJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MIJBBFLEMBJ_TypeDefinitionIndex = 10685;

struct alignas(4) MIJBBFLEMBJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIJBBFLEMBJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MIJBBFLEMBJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 HLMOLKPLNOI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIJBBFLEMBJ_HLMOLKPLNOI_OFFSET))(this);
	}

	::System::Int32 CEMOMOHKBGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIJBBFLEMBJ_CEMOMOHKBGF_OFFSET))(this);
	}

	::System::Int32 PNCLMHCOPHD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIJBBFLEMBJ_PNCLMHCOPHD_OFFSET))(this);
	}

	::System::Int32 MFPDHKIAIJL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIJBBFLEMBJ_MFPDHKIAIJL_OFFSET))(this);
	}

	::System::Int32 GAEDNJFJAKM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIJBBFLEMBJ_GAEDNJFJAKM_OFFSET))(this);
	}

	/*
	::MIJBBFLEMBJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MIJBBFLEMBJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MIJBBFLEMBJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MIJBBFLEMBJ AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MIJBBFLEMBJ(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MIJBBFLEMBJ_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* JEPCAOIJNHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIJBBFLEMBJ_JEPCAOIJNHG_OFFSET))(this);
	}

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIJBBFLEMBJ_JONMICJOGHF_OFFSET))(this);
	}

	::System::Int32 FIBMCCIFEGJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIJBBFLEMBJ_FIBMCCIFEGJ_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIJBBFLEMBJ_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean GEMNOBLOKDI(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MIJBBFLEMBJ_GEMNOBLOKDI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIJBBFLEMBJ_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 APGKAEKJODM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIJBBFLEMBJ_APGKAEKJODM_OFFSET))(this);
	}
};
