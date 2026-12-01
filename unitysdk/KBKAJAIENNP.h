#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KBKAJAIENNP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x14572760)
#define KBKAJAIENNP_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KBKAJAIENNP_CFFINOGBNIG_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define KBKAJAIENNP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KBKAJAIENNP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KBKAJAIENNP_NKNBEELEMLM_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define KBKAJAIENNP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KBKAJAIENNP_TypeDefinitionIndex = 10897;

struct alignas(4) KBKAJAIENNP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBKAJAIENNP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KBKAJAIENNP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::KBKAJAIENNP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KBKAJAIENNP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KBKAJAIENNP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* NKNBEELEMLM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBKAJAIENNP_NKNBEELEMLM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBKAJAIENNP_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* CFFINOGBNIG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBKAJAIENNP_CFFINOGBNIG_OFFSET))(this);
	}

	/*
	static ::KBKAJAIENNP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KBKAJAIENNP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KBKAJAIENNP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
