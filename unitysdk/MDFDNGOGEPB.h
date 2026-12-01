#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MDFDNGOGEPB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1807A7E0)
#define MDFDNGOGEPB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MDFDNGOGEPB_CLLOHGGJFIB_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define MDFDNGOGEPB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MDFDNGOGEPB_GCANGMIJBPI_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define MDFDNGOGEPB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MDFDNGOGEPB_MNFIINEHCLI_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define MDFDNGOGEPB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MDFDNGOGEPB_TypeDefinitionIndex = 15971;

struct alignas(4) MDFDNGOGEPB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDFDNGOGEPB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MDFDNGOGEPB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* GCANGMIJBPI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDFDNGOGEPB_GCANGMIJBPI_OFFSET))(this);
	}

	/*
	::MDFDNGOGEPB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MDFDNGOGEPB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MDFDNGOGEPB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean CLLOHGGJFIB(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MDFDNGOGEPB_CLLOHGGJFIB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDFDNGOGEPB_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::MDFDNGOGEPB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MDFDNGOGEPB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MDFDNGOGEPB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 MNFIINEHCLI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDFDNGOGEPB_MNFIINEHCLI_OFFSET))(this);
	}
};
