#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define ONBLAOJDMLJ_ABHGCCJJOGB_OFFSET UNITYSDK_OFFSET(0x7A96D0)
#define ONBLAOJDMLJ_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1EDBB5C0)
#define ONBLAOJDMLJ_DENFGMDOMAA_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define ONBLAOJDMLJ_DJCHLJPLGFB_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ONBLAOJDMLJ_DKKCGDFLLAH_OFFSET UNITYSDK_OFFSET(0x7A2160)
#define ONBLAOJDMLJ_EOJLLHCILLP_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define ONBLAOJDMLJ_EPFEOOLFNAP_OFFSET UNITYSDK_OFFSET(0x79B4E0)
#define ONBLAOJDMLJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ONBLAOJDMLJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ONBLAOJDMLJ_HHKEFANAANL_OFFSET UNITYSDK_OFFSET(0x79B350)
#define ONBLAOJDMLJ_HMCLJKDJMFG_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define ONBLAOJDMLJ_JENJKEDGCIF_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define ONBLAOJDMLJ_KLBLMAOMKJM_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define ONBLAOJDMLJ_LGBBHADFANC_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define ONBLAOJDMLJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ONBLAOJDMLJ_TypeDefinitionIndex = 10771;

struct alignas(4) ONBLAOJDMLJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONBLAOJDMLJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONBLAOJDMLJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean HHKEFANAANL(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ONBLAOJDMLJ_HHKEFANAANL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::ONBLAOJDMLJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ONBLAOJDMLJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONBLAOJDMLJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* EOJLLHCILLP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONBLAOJDMLJ_EOJLLHCILLP_OFFSET))(this);
	}

	/*
	static ::ONBLAOJDMLJ AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ONBLAOJDMLJ(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ONBLAOJDMLJ_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* KLBLMAOMKJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONBLAOJDMLJ_KLBLMAOMKJM_OFFSET))(this);
	}

	::System::String* LGBBHADFANC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONBLAOJDMLJ_LGBBHADFANC_OFFSET))(this);
	}

	::System::Int32 HMCLJKDJMFG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONBLAOJDMLJ_HMCLJKDJMFG_OFFSET))(this);
	}

	::System::Int32 JENJKEDGCIF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONBLAOJDMLJ_JENJKEDGCIF_OFFSET))(this);
	}

	::System::Boolean EPFEOOLFNAP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ONBLAOJDMLJ_EPFEOOLFNAP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 DENFGMDOMAA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONBLAOJDMLJ_DENFGMDOMAA_OFFSET))(this);
	}

	::System::Int32 DKKCGDFLLAH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONBLAOJDMLJ_DKKCGDFLLAH_OFFSET))(this);
	}

	::System::Int32 DJCHLJPLGFB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONBLAOJDMLJ_DJCHLJPLGFB_OFFSET))(this);
	}

	::System::Boolean ABHGCCJJOGB(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ONBLAOJDMLJ_ABHGCCJJOGB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
