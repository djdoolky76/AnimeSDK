#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define ACAMKCMPMOG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17951600)
#define ACAMKCMPMOG_BDOJOIFCHAO_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define ACAMKCMPMOG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ACAMKCMPMOG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ACAMKCMPMOG_OBDANPDOOFP_OFFSET UNITYSDK_OFFSET(0x79C250)
#define ACAMKCMPMOG_OHAKIHMOOIJ_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ACAMKCMPMOG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ACAMKCMPMOG_TypeDefinitionIndex = 14429;

struct alignas(4) ACAMKCMPMOG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACAMKCMPMOG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ACAMKCMPMOG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BDOJOIFCHAO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACAMKCMPMOG_BDOJOIFCHAO_OFFSET))(this);
	}

	/*
	static ::ACAMKCMPMOG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ACAMKCMPMOG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ACAMKCMPMOG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 OHAKIHMOOIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACAMKCMPMOG_OHAKIHMOOIJ_OFFSET))(this);
	}

	::System::Int32 OBDANPDOOFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACAMKCMPMOG_OBDANPDOOFP_OFFSET))(this);
	}

	/*
	::ACAMKCMPMOG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ACAMKCMPMOG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ACAMKCMPMOG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
