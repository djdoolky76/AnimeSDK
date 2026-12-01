#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AGDCDCKJGMH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1CF74470)
#define AGDCDCKJGMH_CFLIMCBEONI_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AGDCDCKJGMH_FADPAGAGHPD_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define AGDCDCKJGMH_FIJLJMFNHIE_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define AGDCDCKJGMH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AGDCDCKJGMH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AGDCDCKJGMH_ICPFBMIBIFJ_OFFSET UNITYSDK_OFFSET(0x7D32B0)
#define AGDCDCKJGMH_IJIAKOPHGJI_OFFSET UNITYSDK_OFFSET(0x79B560)
#define AGDCDCKJGMH_JNHCCHPLOKH_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define AGDCDCKJGMH_PGDJKIKCCOG_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define AGDCDCKJGMH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AGDCDCKJGMH_TypeDefinitionIndex = 12920;

struct alignas(4) AGDCDCKJGMH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGDCDCKJGMH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGDCDCKJGMH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Single ICPFBMIBIFJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AGDCDCKJGMH_ICPFBMIBIFJ_OFFSET))(this);
	}

	::System::String* FIJLJMFNHIE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGDCDCKJGMH_FIJLJMFNHIE_OFFSET))(this);
	}

	/*
	::AGDCDCKJGMH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AGDCDCKJGMH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGDCDCKJGMH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 IJIAKOPHGJI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGDCDCKJGMH_IJIAKOPHGJI_OFFSET))(this);
	}

	::System::Int32 CFLIMCBEONI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGDCDCKJGMH_CFLIMCBEONI_OFFSET))(this);
	}

	::System::Int32 FADPAGAGHPD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGDCDCKJGMH_FADPAGAGHPD_OFFSET))(this);
	}

	::System::Boolean PGDJKIKCCOG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + AGDCDCKJGMH_PGDJKIKCCOG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean JNHCCHPLOKH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + AGDCDCKJGMH_JNHCCHPLOKH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::AGDCDCKJGMH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AGDCDCKJGMH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AGDCDCKJGMH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
