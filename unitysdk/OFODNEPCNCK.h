#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OFODNEPCNCK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E7911C0)
#define OFODNEPCNCK_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OFODNEPCNCK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OFODNEPCNCK_GDHIAIFNELB_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define OFODNEPCNCK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OFODNEPCNCK_GJKOOLHMAPE_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define OFODNEPCNCK_OPOBEBKJABG_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define OFODNEPCNCK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OFODNEPCNCK_TypeDefinitionIndex = 10945;

struct alignas(4) OFODNEPCNCK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFODNEPCNCK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OFODNEPCNCK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFODNEPCNCK_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::OFODNEPCNCK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OFODNEPCNCK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OFODNEPCNCK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* GJKOOLHMAPE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFODNEPCNCK_GJKOOLHMAPE_OFFSET))(this);
	}

	::System::String* OPOBEBKJABG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFODNEPCNCK_OPOBEBKJABG_OFFSET))(this);
	}

	::System::Int32 GDHIAIFNELB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFODNEPCNCK_GDHIAIFNELB_OFFSET))(this);
	}

	/*
	static ::OFODNEPCNCK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OFODNEPCNCK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OFODNEPCNCK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
