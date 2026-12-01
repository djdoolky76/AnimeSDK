#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AEJLPEHAIED_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1900C0E0)
#define AEJLPEHAIED_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AEJLPEHAIED_BMMHGGPLAGO_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define AEJLPEHAIED_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AEJLPEHAIED_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AEJLPEHAIED_GOILIDLAPJB_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define AEJLPEHAIED_HABMNJBCMPD_OFFSET UNITYSDK_OFFSET(0x79F390)
#define AEJLPEHAIED_KCMEJADOCLO_OFFSET UNITYSDK_OFFSET(0x79F990)
#define AEJLPEHAIED_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define AEJLPEHAIED___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AEJLPEHAIED_TypeDefinitionIndex = 17202;

struct alignas(4) AEJLPEHAIED
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEJLPEHAIED_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AEJLPEHAIED___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::AEJLPEHAIED AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AEJLPEHAIED(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AEJLPEHAIED_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* HABMNJBCMPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEJLPEHAIED_HABMNJBCMPD_OFFSET))(this);
	}

	::System::Int32 KCMEJADOCLO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AEJLPEHAIED_KCMEJADOCLO_OFFSET))(this);
	}

	::System::String* GOILIDLAPJB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEJLPEHAIED_GOILIDLAPJB_OFFSET))(this);
	}

	/*
	::AEJLPEHAIED FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AEJLPEHAIED(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AEJLPEHAIED_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AEJLPEHAIED_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AEJLPEHAIED_PBNLNLFPBHJ_OFFSET))(this);
	}

	::System::String* BMMHGGPLAGO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEJLPEHAIED_BMMHGGPLAGO_OFFSET))(this);
	}
};
