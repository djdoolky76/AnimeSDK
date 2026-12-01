#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BLIKONKMBBC_AAGNHIFOBGI_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define BLIKONKMBBC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16CE4E30)
#define BLIKONKMBBC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BLIKONKMBBC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BLIKONKMBBC_GNFCBNDKNPM_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define BLIKONKMBBC_HBDKBEEDIIE_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define BLIKONKMBBC_HMFFKFBMJJP_OFFSET UNITYSDK_OFFSET(0x79B640)
#define BLIKONKMBBC_IJLDDJKIIHF_OFFSET UNITYSDK_OFFSET(0x79F910)
#define BLIKONKMBBC_INDJACGKDNO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BLIKONKMBBC_JEHAPCFNKPA_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define BLIKONKMBBC_KLADGFCABKJ_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define BLIKONKMBBC_LDOFHJLJBJD_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define BLIKONKMBBC_OBHCOELFNIM_OFFSET UNITYSDK_OFFSET(0x79F990)
#define BLIKONKMBBC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BLIKONKMBBC_TypeDefinitionIndex = 13514;

struct alignas(4) BLIKONKMBBC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLIKONKMBBC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BLIKONKMBBC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* LDOFHJLJBJD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLIKONKMBBC_LDOFHJLJBJD_OFFSET))(this);
	}

	/*
	::BLIKONKMBBC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BLIKONKMBBC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BLIKONKMBBC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 KLADGFCABKJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLIKONKMBBC_KLADGFCABKJ_OFFSET))(this);
	}

	::System::String* JEHAPCFNKPA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLIKONKMBBC_JEHAPCFNKPA_OFFSET))(this);
	}

	::System::Int32 HMFFKFBMJJP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLIKONKMBBC_HMFFKFBMJJP_OFFSET))(this);
	}

	::System::Int32 INDJACGKDNO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLIKONKMBBC_INDJACGKDNO_OFFSET))(this);
	}

	::System::Int32 AAGNHIFOBGI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLIKONKMBBC_AAGNHIFOBGI_OFFSET))(this);
	}

	::System::Int32 OBHCOELFNIM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLIKONKMBBC_OBHCOELFNIM_OFFSET))(this);
	}

	/*
	static ::BLIKONKMBBC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BLIKONKMBBC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BLIKONKMBBC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* HBDKBEEDIIE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLIKONKMBBC_HBDKBEEDIIE_OFFSET))(this);
	}

	::System::String* GNFCBNDKNPM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLIKONKMBBC_GNFCBNDKNPM_OFFSET))(this);
	}

	::System::String* IJLDDJKIIHF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLIKONKMBBC_IJLDDJKIIHF_OFFSET))(this);
	}
};
