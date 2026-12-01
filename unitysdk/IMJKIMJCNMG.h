#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IMJKIMJCNMG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1455A920)
#define IMJKIMJCNMG_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IMJKIMJCNMG_CLGAHIDLLOI_OFFSET UNITYSDK_OFFSET(0x79C1F0)
#define IMJKIMJCNMG_DBCLJKODDIL_OFFSET UNITYSDK_OFFSET(0x7A8880)
#define IMJKIMJCNMG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IMJKIMJCNMG_FMMOKHAAHCM_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define IMJKIMJCNMG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IMJKIMJCNMG_IEPEOBGGEGG_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define IMJKIMJCNMG_IKKLJCNAEOK_OFFSET UNITYSDK_OFFSET(0x7A8770)
#define IMJKIMJCNMG_LEHGOEDHENA_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define IMJKIMJCNMG_OKIEMAACFDK_OFFSET UNITYSDK_OFFSET(0x7A87C0)
#define IMJKIMJCNMG_PHPGGIGLBFN_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define IMJKIMJCNMG_PPOAGJKDIBG_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define IMJKIMJCNMG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IMJKIMJCNMG_TypeDefinitionIndex = 11571;

struct alignas(4) IMJKIMJCNMG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMJKIMJCNMG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IMJKIMJCNMG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 FMMOKHAAHCM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMJKIMJCNMG_FMMOKHAAHCM_OFFSET))(this);
	}

	::System::UInt64 IKKLJCNAEOK()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + IMJKIMJCNMG_IKKLJCNAEOK_OFFSET))(this);
	}

	::System::Int32 CLGAHIDLLOI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMJKIMJCNMG_CLGAHIDLLOI_OFFSET))(this);
	}

	/*
	::IMJKIMJCNMG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IMJKIMJCNMG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IMJKIMJCNMG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::IMJKIMJCNMG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IMJKIMJCNMG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IMJKIMJCNMG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 PPOAGJKDIBG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMJKIMJCNMG_PPOAGJKDIBG_OFFSET))(this);
	}

	::System::Int32 IEPEOBGGEGG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMJKIMJCNMG_IEPEOBGGEGG_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMJKIMJCNMG_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean OKIEMAACFDK(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + IMJKIMJCNMG_OKIEMAACFDK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* LEHGOEDHENA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMJKIMJCNMG_LEHGOEDHENA_OFFSET))(this);
	}

	::System::String* PHPGGIGLBFN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMJKIMJCNMG_PHPGGIGLBFN_OFFSET))(this);
	}

	::System::UInt64 DBCLJKODDIL()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + IMJKIMJCNMG_DBCLJKODDIL_OFFSET))(this);
	}
};
