#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define FDPDKFFBHBK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16DE48A0)
#define FDPDKFFBHBK_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define FDPDKFFBHBK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FDPDKFFBHBK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FDPDKFFBHBK_NEHABJPHLBP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FDPDKFFBHBK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FDPDKFFBHBK_TypeDefinitionIndex = 14649;

struct alignas(4) FDPDKFFBHBK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDPDKFFBHBK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FDPDKFFBHBK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FDPDKFFBHBK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FDPDKFFBHBK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FDPDKFFBHBK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 NEHABJPHLBP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDPDKFFBHBK_NEHABJPHLBP_OFFSET))(this);
	}

	/*
	::FDPDKFFBHBK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FDPDKFFBHBK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FDPDKFFBHBK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDPDKFFBHBK_DCPBKDONDPA_OFFSET))(this);
	}
};
