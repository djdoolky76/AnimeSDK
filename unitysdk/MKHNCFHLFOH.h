#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MKHNCFHLFOH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D246100)
#define MKHNCFHLFOH_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MKHNCFHLFOH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MKHNCFHLFOH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MKHNCFHLFOH_IJBDFAPJGFL_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define MKHNCFHLFOH_JFLPNIHMHJC_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define MKHNCFHLFOH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MKHNCFHLFOH_TypeDefinitionIndex = 15802;

struct alignas(4) MKHNCFHLFOH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKHNCFHLFOH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MKHNCFHLFOH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::MKHNCFHLFOH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MKHNCFHLFOH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MKHNCFHLFOH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::MKHNCFHLFOH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MKHNCFHLFOH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MKHNCFHLFOH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 JFLPNIHMHJC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKHNCFHLFOH_JFLPNIHMHJC_OFFSET))(this);
	}

	::System::String* IJBDFAPJGFL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKHNCFHLFOH_IJBDFAPJGFL_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKHNCFHLFOH_BHPEICEOEGE_OFFSET))(this);
	}
};
