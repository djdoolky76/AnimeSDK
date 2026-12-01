#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DLABEHKAAAM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x174EBC70)
#define DLABEHKAAAM_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DLABEHKAAAM_DEKIGOJCHHG_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define DLABEHKAAAM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DLABEHKAAAM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DLABEHKAAAM_JCLGPJCBCBG_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define DLABEHKAAAM_JJFEPONGLMA_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define DLABEHKAAAM_KBBDGFBNGCA_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define DLABEHKAAAM_KNNGAJLFBEL_OFFSET UNITYSDK_OFFSET(0x7A2160)
#define DLABEHKAAAM_LIAOHJEECIK_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define DLABEHKAAAM_OBAAALFPOEO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DLABEHKAAAM_ONADIGGIIFI_OFFSET UNITYSDK_OFFSET(0x7A96D0)
#define DLABEHKAAAM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DLABEHKAAAM_TypeDefinitionIndex = 13480;

struct alignas(4) DLABEHKAAAM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLABEHKAAAM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLABEHKAAAM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* DEKIGOJCHHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLABEHKAAAM_DEKIGOJCHHG_OFFSET))(this);
	}

	::System::Int32 JCLGPJCBCBG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLABEHKAAAM_JCLGPJCBCBG_OFFSET))(this);
	}

	::System::String* JJFEPONGLMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLABEHKAAAM_JJFEPONGLMA_OFFSET))(this);
	}

	::System::Boolean KBBDGFBNGCA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DLABEHKAAAM_KBBDGFBNGCA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::DLABEHKAAAM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DLABEHKAAAM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLABEHKAAAM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean ONADIGGIIFI(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DLABEHKAAAM_ONADIGGIIFI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 KNNGAJLFBEL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLABEHKAAAM_KNNGAJLFBEL_OFFSET))(this);
	}

	::System::String* LIAOHJEECIK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLABEHKAAAM_LIAOHJEECIK_OFFSET))(this);
	}

	::System::Int32 OBAAALFPOEO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLABEHKAAAM_OBAAALFPOEO_OFFSET))(this);
	}

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLABEHKAAAM_BFNCIKBAHGH_OFFSET))(this);
	}

	/*
	static ::DLABEHKAAAM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DLABEHKAAAM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DLABEHKAAAM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
