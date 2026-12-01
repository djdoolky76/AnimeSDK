#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HMJAPIEOJLD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x176F6EB0)
#define HMJAPIEOJLD_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HMJAPIEOJLD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HMJAPIEOJLD_GCFKEAJPBLI_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define HMJAPIEOJLD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HMJAPIEOJLD_IANCDABCDBP_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define HMJAPIEOJLD_JEPMCAMFENK_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define HMJAPIEOJLD_JJCAOMCKLJB_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define HMJAPIEOJLD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HMJAPIEOJLD_TypeDefinitionIndex = 18061;

struct alignas(4) HMJAPIEOJLD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMJAPIEOJLD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HMJAPIEOJLD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HMJAPIEOJLD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HMJAPIEOJLD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HMJAPIEOJLD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* GCFKEAJPBLI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMJAPIEOJLD_GCFKEAJPBLI_OFFSET))(this);
	}

	::System::String* JEPMCAMFENK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMJAPIEOJLD_JEPMCAMFENK_OFFSET))(this);
	}

	::System::Int32 JJCAOMCKLJB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMJAPIEOJLD_JJCAOMCKLJB_OFFSET))(this);
	}

	::System::String* IANCDABCDBP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMJAPIEOJLD_IANCDABCDBP_OFFSET))(this);
	}

	/*
	::HMJAPIEOJLD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HMJAPIEOJLD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HMJAPIEOJLD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMJAPIEOJLD_BHPEICEOEGE_OFFSET))(this);
	}
};
