#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define LIAKHDBCNKN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18261E70)
#define LIAKHDBCNKN_BOJJNLAKHDE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LIAKHDBCNKN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LIAKHDBCNKN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LIAKHDBCNKN_JLIHFNPKBKC_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define LIAKHDBCNKN_LDOFMNNJIFL_OFFSET UNITYSDK_OFFSET(0x79BE10)
#define LIAKHDBCNKN_MJMHAMEMGJH_OFFSET UNITYSDK_OFFSET(0x79BD30)
#define LIAKHDBCNKN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LIAKHDBCNKN_TypeDefinitionIndex = 14653;

struct alignas(4) LIAKHDBCNKN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIAKHDBCNKN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LIAKHDBCNKN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::LIAKHDBCNKN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LIAKHDBCNKN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LIAKHDBCNKN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 MJMHAMEMGJH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIAKHDBCNKN_MJMHAMEMGJH_OFFSET))(this);
	}

	/*
	::LIAKHDBCNKN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LIAKHDBCNKN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LIAKHDBCNKN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean LDOFMNNJIFL(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LIAKHDBCNKN_LDOFMNNJIFL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 JLIHFNPKBKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIAKHDBCNKN_JLIHFNPKBKC_OFFSET))(this);
	}

	::System::Int32 BOJJNLAKHDE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIAKHDBCNKN_BOJJNLAKHDE_OFFSET))(this);
	}
};
