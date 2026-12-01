#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HNAGNOJJNMB_AFLIIOHCJFL_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define HNAGNOJJNMB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x145524B0)
#define HNAGNOJJNMB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HNAGNOJJNMB_BNHLOMMAANF_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define HNAGNOJJNMB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HNAGNOJJNMB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HNAGNOJJNMB_PGKLCANIDEN_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define HNAGNOJJNMB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HNAGNOJJNMB_TypeDefinitionIndex = 13375;

struct alignas(4) HNAGNOJJNMB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNAGNOJJNMB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HNAGNOJJNMB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* PGKLCANIDEN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNAGNOJJNMB_PGKLCANIDEN_OFFSET))(this);
	}

	/*
	::HNAGNOJJNMB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HNAGNOJJNMB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HNAGNOJJNMB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 AFLIIOHCJFL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNAGNOJJNMB_AFLIIOHCJFL_OFFSET))(this);
	}

	/*
	static ::HNAGNOJJNMB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HNAGNOJJNMB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HNAGNOJJNMB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* BNHLOMMAANF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNAGNOJJNMB_BNHLOMMAANF_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNAGNOJJNMB_BHPEICEOEGE_OFFSET))(this);
	}
};
