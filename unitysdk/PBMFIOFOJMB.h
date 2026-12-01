#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PBMFIOFOJMB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D265DA0)
#define PBMFIOFOJMB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PBMFIOFOJMB_CFFINOGBNIG_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define PBMFIOFOJMB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PBMFIOFOJMB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PBMFIOFOJMB_NKNBEELEMLM_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define PBMFIOFOJMB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PBMFIOFOJMB_TypeDefinitionIndex = 14625;

struct alignas(4) PBMFIOFOJMB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBMFIOFOJMB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PBMFIOFOJMB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::PBMFIOFOJMB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PBMFIOFOJMB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PBMFIOFOJMB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* CFFINOGBNIG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBMFIOFOJMB_CFFINOGBNIG_OFFSET))(this);
	}

	::System::String* NKNBEELEMLM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBMFIOFOJMB_NKNBEELEMLM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBMFIOFOJMB_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::PBMFIOFOJMB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PBMFIOFOJMB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PBMFIOFOJMB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
