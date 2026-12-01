#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MODOKHHDPJF_AGOPHHBLGJC_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define MODOKHHDPJF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D248580)
#define MODOKHHDPJF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MODOKHHDPJF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MODOKHHDPJF_GJALAFMBFEM_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define MODOKHHDPJF_HOMOONIMGKL_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MODOKHHDPJF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MODOKHHDPJF_TypeDefinitionIndex = 16149;

struct alignas(4) MODOKHHDPJF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MODOKHHDPJF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MODOKHHDPJF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GJALAFMBFEM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MODOKHHDPJF_GJALAFMBFEM_OFFSET))(this);
	}

	/*
	static ::MODOKHHDPJF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MODOKHHDPJF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MODOKHHDPJF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* AGOPHHBLGJC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MODOKHHDPJF_AGOPHHBLGJC_OFFSET))(this);
	}

	/*
	::MODOKHHDPJF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MODOKHHDPJF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MODOKHHDPJF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 HOMOONIMGKL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MODOKHHDPJF_HOMOONIMGKL_OFFSET))(this);
	}
};
