#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MNAAFNBJADJ_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E779DE0)
#define MNAAFNBJADJ_ALILKDDGBEJ_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MNAAFNBJADJ_FBJFOKLIEAI_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define MNAAFNBJADJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MNAAFNBJADJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MNAAFNBJADJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MNAAFNBJADJ_TypeDefinitionIndex = 13037;

struct alignas(4) MNAAFNBJADJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNAAFNBJADJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MNAAFNBJADJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::MNAAFNBJADJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MNAAFNBJADJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MNAAFNBJADJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* FBJFOKLIEAI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNAAFNBJADJ_FBJFOKLIEAI_OFFSET))(this);
	}

	::System::Int32 ALILKDDGBEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNAAFNBJADJ_ALILKDDGBEJ_OFFSET))(this);
	}

	/*
	static ::MNAAFNBJADJ AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MNAAFNBJADJ(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MNAAFNBJADJ_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
