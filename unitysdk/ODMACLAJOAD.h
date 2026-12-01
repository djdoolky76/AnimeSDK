#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MBEJEDDNLOH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define ODMACLAJOAD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D806580)
#define ODMACLAJOAD_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define ODMACLAJOAD_CEDBEKNKKEP_OFFSET UNITYSDK_OFFSET(0x79C1F0)
#define ODMACLAJOAD_CMOHKOPJHMN_OFFSET UNITYSDK_OFFSET(0x7A21C0)
#define ODMACLAJOAD_DILIDJFDAII_OFFSET UNITYSDK_OFFSET(0x8216C0)
#define ODMACLAJOAD_DLHJJGKMBCD_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define ODMACLAJOAD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ODMACLAJOAD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ODMACLAJOAD_GFIINNGAEJD_OFFSET UNITYSDK_OFFSET(0x79F390)
#define ODMACLAJOAD_IJFIBOMLCGE_OFFSET UNITYSDK_OFFSET(0x79F410)
#define ODMACLAJOAD_IMAJFCIHKEH_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define ODMACLAJOAD_KJKFAGNEMCA_OFFSET UNITYSDK_OFFSET(0x79F910)
#define ODMACLAJOAD_LFOBHNJPPCA_OFFSET UNITYSDK_OFFSET(0x7A81E0)
#define ODMACLAJOAD_NHCKPBIAJBK_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define ODMACLAJOAD_PCFBFLKIKML_OFFSET UNITYSDK_OFFSET(0x79C250)
#define ODMACLAJOAD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ODMACLAJOAD_TypeDefinitionIndex = 13807;

struct alignas(4) ODMACLAJOAD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODMACLAJOAD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ODMACLAJOAD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* KJKFAGNEMCA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODMACLAJOAD_KJKFAGNEMCA_OFFSET))(this);
	}

	::System::String* IMAJFCIHKEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODMACLAJOAD_IMAJFCIHKEH_OFFSET))(this);
	}

	::System::Int32 CEDBEKNKKEP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODMACLAJOAD_CEDBEKNKKEP_OFFSET))(this);
	}

	::System::Int32 CMOHKOPJHMN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODMACLAJOAD_CMOHKOPJHMN_OFFSET))(this);
	}

	::System::Int32 PCFBFLKIKML()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODMACLAJOAD_PCFBFLKIKML_OFFSET))(this);
	}

	::System::Int32 NHCKPBIAJBK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODMACLAJOAD_NHCKPBIAJBK_OFFSET))(this);
	}

	/*
	::ODMACLAJOAD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ODMACLAJOAD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ODMACLAJOAD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean DILIDJFDAII(::System::Int32 NGPKCPFNILA, ::MBEJEDDNLOH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBEJEDDNLOH&))((::PBYTE)hIl2Cpp + ODMACLAJOAD_DILIDJFDAII_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* DLHJJGKMBCD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODMACLAJOAD_DLHJJGKMBCD_OFFSET))(this);
	}

	::System::String* IJFIBOMLCGE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODMACLAJOAD_IJFIBOMLCGE_OFFSET))(this);
	}

	::System::Boolean LFOBHNJPPCA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ODMACLAJOAD_LFOBHNJPPCA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODMACLAJOAD_BFNCIKBAHGH_OFFSET))(this);
	}

	/*
	static ::ODMACLAJOAD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 FNHICHPIEML, ::System::Int32 NCOHGJJBGBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ODMACLAJOAD(*)(::System::Int32, ::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ODMACLAJOAD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, FNHICHPIEML, NCOHGJJBGBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* GFIINNGAEJD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODMACLAJOAD_GFIINNGAEJD_OFFSET))(this);
	}
};
