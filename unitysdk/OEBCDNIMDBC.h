#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OEBCDNIMDBC_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OEBCDNIMDBC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D806950)
#define OEBCDNIMDBC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OEBCDNIMDBC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OEBCDNIMDBC_JDKKMIGKKBO_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define OEBCDNIMDBC_JJIGHKNPCAF_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define OEBCDNIMDBC_KKELKMLIGKK_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define OEBCDNIMDBC_PBJHCKEGBDF_OFFSET UNITYSDK_OFFSET(0x79B640)
#define OEBCDNIMDBC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OEBCDNIMDBC_TypeDefinitionIndex = 15009;

struct alignas(4) OEBCDNIMDBC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEBCDNIMDBC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEBCDNIMDBC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* JDKKMIGKKBO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEBCDNIMDBC_JDKKMIGKKBO_OFFSET))(this);
	}

	::System::Int32 PBJHCKEGBDF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEBCDNIMDBC_PBJHCKEGBDF_OFFSET))(this);
	}

	/*
	::OEBCDNIMDBC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OEBCDNIMDBC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEBCDNIMDBC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 JJIGHKNPCAF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEBCDNIMDBC_JJIGHKNPCAF_OFFSET))(this);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEBCDNIMDBC_AFFDDFIPBMK_OFFSET))(this);
	}

	/*
	static ::OEBCDNIMDBC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OEBCDNIMDBC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OEBCDNIMDBC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 KKELKMLIGKK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEBCDNIMDBC_KKELKMLIGKK_OFFSET))(this);
	}
};
