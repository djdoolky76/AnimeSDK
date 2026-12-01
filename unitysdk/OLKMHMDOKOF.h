#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define OLKMHMDOKOF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1EDB8260)
#define OLKMHMDOKOF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OLKMHMDOKOF_GCNADOFCMPJ_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OLKMHMDOKOF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OLKMHMDOKOF_HMONCNBJJCP_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define OLKMHMDOKOF_IDFAONNAIOF_OFFSET UNITYSDK_OFFSET(0x79B350)
#define OLKMHMDOKOF_KEKFKLDNGKN_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define OLKMHMDOKOF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OLKMHMDOKOF_TypeDefinitionIndex = 16791;

struct alignas(4) OLKMHMDOKOF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLKMHMDOKOF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OLKMHMDOKOF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::OLKMHMDOKOF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OLKMHMDOKOF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OLKMHMDOKOF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 HMONCNBJJCP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLKMHMDOKOF_HMONCNBJJCP_OFFSET))(this);
	}

	::System::Int32 KEKFKLDNGKN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLKMHMDOKOF_KEKFKLDNGKN_OFFSET))(this);
	}

	/*
	::OLKMHMDOKOF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OLKMHMDOKOF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OLKMHMDOKOF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GCNADOFCMPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLKMHMDOKOF_GCNADOFCMPJ_OFFSET))(this);
	}

	::System::Boolean IDFAONNAIOF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OLKMHMDOKOF_IDFAONNAIOF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
