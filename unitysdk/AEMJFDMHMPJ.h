#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AEMJFDMHMPJ_ACKOHGLEMNO_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define AEMJFDMHMPJ_AKFDMIFNDDA_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define AEMJFDMHMPJ_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x15273770)
#define AEMJFDMHMPJ_CHPMGMKEAJO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AEMJFDMHMPJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AEMJFDMHMPJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AEMJFDMHMPJ_GFJKIABEHPB_OFFSET UNITYSDK_OFFSET(0x7AA2F0)
#define AEMJFDMHMPJ_HDAJIPAELOI_OFFSET UNITYSDK_OFFSET(0x7AA430)
#define AEMJFDMHMPJ_ICNLFGHDANE_OFFSET UNITYSDK_OFFSET(0x79C250)
#define AEMJFDMHMPJ_KJPDJLKIMLC_OFFSET UNITYSDK_OFFSET(0x7A01B0)
#define AEMJFDMHMPJ_LDFEJDIABOK_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define AEMJFDMHMPJ_NGFINPGBALF_OFFSET UNITYSDK_OFFSET(0x79C140)
#define AEMJFDMHMPJ_OAOMMAOHJDP_OFFSET UNITYSDK_OFFSET(0x7B92A0)
#define AEMJFDMHMPJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AEMJFDMHMPJ_TypeDefinitionIndex = 10413;

struct alignas(4) AEMJFDMHMPJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEMJFDMHMPJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AEMJFDMHMPJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ACKOHGLEMNO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AEMJFDMHMPJ_ACKOHGLEMNO_OFFSET))(this);
	}

	::System::Int32 CHPMGMKEAJO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AEMJFDMHMPJ_CHPMGMKEAJO_OFFSET))(this);
	}

	::System::Boolean HDAJIPAELOI(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + AEMJFDMHMPJ_HDAJIPAELOI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::AEMJFDMHMPJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AEMJFDMHMPJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AEMJFDMHMPJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* OAOMMAOHJDP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEMJFDMHMPJ_OAOMMAOHJDP_OFFSET))(this);
	}

	::System::Int32 NGFINPGBALF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AEMJFDMHMPJ_NGFINPGBALF_OFFSET))(this);
	}

	::System::Int32 GFJKIABEHPB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AEMJFDMHMPJ_GFJKIABEHPB_OFFSET))(this);
	}

	::System::String* AKFDMIFNDDA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEMJFDMHMPJ_AKFDMIFNDDA_OFFSET))(this);
	}

	::System::Int32 ICNLFGHDANE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AEMJFDMHMPJ_ICNLFGHDANE_OFFSET))(this);
	}

	/*
	static ::AEMJFDMHMPJ AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AEMJFDMHMPJ(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AEMJFDMHMPJ_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 LDFEJDIABOK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AEMJFDMHMPJ_LDFEJDIABOK_OFFSET))(this);
	}

	::System::Int32 KJPDJLKIMLC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AEMJFDMHMPJ_KJPDJLKIMLC_OFFSET))(this);
	}
};
