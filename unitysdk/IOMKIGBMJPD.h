#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IOMKIGBMJPD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1455EAF0)
#define IOMKIGBMJPD_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IOMKIGBMJPD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IOMKIGBMJPD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IOMKIGBMJPD_JKNFBLMGEMJ_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define IOMKIGBMJPD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IOMKIGBMJPD_TypeDefinitionIndex = 16352;

struct alignas(4) IOMKIGBMJPD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOMKIGBMJPD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IOMKIGBMJPD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IOMKIGBMJPD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IOMKIGBMJPD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IOMKIGBMJPD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOMKIGBMJPD_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::IOMKIGBMJPD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IOMKIGBMJPD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IOMKIGBMJPD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* JKNFBLMGEMJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOMKIGBMJPD_JKNFBLMGEMJ_OFFSET))(this);
	}
};
