#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IBNFNJKBAEH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x163704C0)
#define IBNFNJKBAEH_BJJPGHDBOLE_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define IBNFNJKBAEH_EDDILOBDLMG_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define IBNFNJKBAEH_EICGAOFPEEB_OFFSET UNITYSDK_OFFSET(0x79F910)
#define IBNFNJKBAEH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IBNFNJKBAEH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IBNFNJKBAEH_GIBFPFEGELN_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IBNFNJKBAEH_HPHACGIILKE_OFFSET UNITYSDK_OFFSET(0x79C250)
#define IBNFNJKBAEH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IBNFNJKBAEH_TypeDefinitionIndex = 9415;

struct alignas(4) IBNFNJKBAEH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNFNJKBAEH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBNFNJKBAEH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* EICGAOFPEEB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNFNJKBAEH_EICGAOFPEEB_OFFSET))(this);
	}

	::System::Boolean BJJPGHDBOLE(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + IBNFNJKBAEH_BJJPGHDBOLE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::IBNFNJKBAEH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IBNFNJKBAEH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IBNFNJKBAEH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 GIBFPFEGELN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNFNJKBAEH_GIBFPFEGELN_OFFSET))(this);
	}

	::System::Int32 EDDILOBDLMG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNFNJKBAEH_EDDILOBDLMG_OFFSET))(this);
	}

	::System::Int32 HPHACGIILKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNFNJKBAEH_HPHACGIILKE_OFFSET))(this);
	}

	/*
	::IBNFNJKBAEH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IBNFNJKBAEH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBNFNJKBAEH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
