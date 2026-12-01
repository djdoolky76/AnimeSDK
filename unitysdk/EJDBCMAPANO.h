#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EJDBCMAPANO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16B43F00)
#define EJDBCMAPANO_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define EJDBCMAPANO_CHKLLMOGNCB_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define EJDBCMAPANO_DHDANLOMFMG_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define EJDBCMAPANO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EJDBCMAPANO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EJDBCMAPANO_HBMBHJNPICG_OFFSET UNITYSDK_OFFSET(0x79F410)
#define EJDBCMAPANO_IDLIFENNFAI_OFFSET UNITYSDK_OFFSET(0x796130)
#define EJDBCMAPANO_IFONLDNHOJE_OFFSET UNITYSDK_OFFSET(0x79F730)
#define EJDBCMAPANO_ILDHELKLDBP_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define EJDBCMAPANO_JLBGIBGHJFM_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EJDBCMAPANO_NNKFGFKEHMP_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define EJDBCMAPANO_PELPHGCBOOJ_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define EJDBCMAPANO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EJDBCMAPANO_TypeDefinitionIndex = 18049;

struct alignas(4) EJDBCMAPANO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJDBCMAPANO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EJDBCMAPANO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJDBCMAPANO_BFNCIKBAHGH_OFFSET))(this);
	}

	/*
	::EJDBCMAPANO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EJDBCMAPANO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EJDBCMAPANO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* NNKFGFKEHMP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJDBCMAPANO_NNKFGFKEHMP_OFFSET))(this);
	}

	/*
	static ::EJDBCMAPANO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EJDBCMAPANO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EJDBCMAPANO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 PELPHGCBOOJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJDBCMAPANO_PELPHGCBOOJ_OFFSET))(this);
	}

	::System::String* CHKLLMOGNCB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJDBCMAPANO_CHKLLMOGNCB_OFFSET))(this);
	}

	::System::String* ILDHELKLDBP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJDBCMAPANO_ILDHELKLDBP_OFFSET))(this);
	}

	::System::Int32 IFONLDNHOJE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJDBCMAPANO_IFONLDNHOJE_OFFSET))(this);
	}

	::System::Int32 IDLIFENNFAI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJDBCMAPANO_IDLIFENNFAI_OFFSET))(this);
	}

	::System::Int32 JLBGIBGHJFM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJDBCMAPANO_JLBGIBGHJFM_OFFSET))(this);
	}

	::System::String* DHDANLOMFMG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJDBCMAPANO_DHDANLOMFMG_OFFSET))(this);
	}

	::System::String* HBMBHJNPICG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJDBCMAPANO_HBMBHJNPICG_OFFSET))(this);
	}
};
