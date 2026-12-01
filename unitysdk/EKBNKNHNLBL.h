#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EKBNKNHNLBL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x190C94F0)
#define EKBNKNHNLBL_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EKBNKNHNLBL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EKBNKNHNLBL_GCMEAMKIEFK_OFFSET UNITYSDK_OFFSET(0x79B640)
#define EKBNKNHNLBL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EKBNKNHNLBL_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x79C250)
#define EKBNKNHNLBL_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define EKBNKNHNLBL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EKBNKNHNLBL_TypeDefinitionIndex = 15946;

struct alignas(4) EKBNKNHNLBL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKBNKNHNLBL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EKBNKNHNLBL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GCMEAMKIEFK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKBNKNHNLBL_GCMEAMKIEFK_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKBNKNHNLBL_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 HDBDPOJPCAG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKBNKNHNLBL_HDBDPOJPCAG_OFFSET))(this);
	}

	/*
	::EKBNKNHNLBL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EKBNKNHNLBL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EKBNKNHNLBL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKBNKNHNLBL_KKEIOLLBCJM_OFFSET))(this);
	}

	/*
	static ::EKBNKNHNLBL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EKBNKNHNLBL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EKBNKNHNLBL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
