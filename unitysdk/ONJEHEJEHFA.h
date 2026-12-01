#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define ONJEHEJEHFA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E0D68C0)
#define ONJEHEJEHFA_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ONJEHEJEHFA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ONJEHEJEHFA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ONJEHEJEHFA_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define ONJEHEJEHFA_OPKDMMKIJEE_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define ONJEHEJEHFA_PMJLDIHELHN_OFFSET UNITYSDK_OFFSET(0x79B640)
#define ONJEHEJEHFA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ONJEHEJEHFA_TypeDefinitionIndex = 12795;

struct alignas(4) ONJEHEJEHFA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJEHEJEHFA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONJEHEJEHFA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* OPKDMMKIJEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJEHEJEHFA_OPKDMMKIJEE_OFFSET))(this);
	}

	/*
	static ::ONJEHEJEHFA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ONJEHEJEHFA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ONJEHEJEHFA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::ONJEHEJEHFA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ONJEHEJEHFA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONJEHEJEHFA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 PMJLDIHELHN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJEHEJEHFA_PMJLDIHELHN_OFFSET))(this);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJEHEJEHFA_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJEHEJEHFA_BHPEICEOEGE_OFFSET))(this);
	}
};
