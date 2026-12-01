#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define DOLBDHCAKPN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16D068C0)
#define DOLBDHCAKPN_FHMMAFFFHKA_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define DOLBDHCAKPN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DOLBDHCAKPN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DOLBDHCAKPN_LHBNEPHBKBF_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define DOLBDHCAKPN_OBDANPDOOFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DOLBDHCAKPN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DOLBDHCAKPN_TypeDefinitionIndex = 11107;

struct alignas(4) DOLBDHCAKPN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOLBDHCAKPN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DOLBDHCAKPN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OBDANPDOOFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DOLBDHCAKPN_OBDANPDOOFP_OFFSET))(this);
	}

	::System::Boolean FHMMAFFFHKA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DOLBDHCAKPN_FHMMAFFFHKA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::DOLBDHCAKPN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DOLBDHCAKPN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DOLBDHCAKPN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::DOLBDHCAKPN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DOLBDHCAKPN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DOLBDHCAKPN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 LHBNEPHBKBF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DOLBDHCAKPN_LHBNEPHBKBF_OFFSET))(this);
	}
};
