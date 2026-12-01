#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KGOFEOFBAOA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x158CA530)
#define KGOFEOFBAOA_CDKLAFBGJHB_OFFSET UNITYSDK_OFFSET(0x7D5990)
#define KGOFEOFBAOA_DMHGCNDCBJM_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define KGOFEOFBAOA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KGOFEOFBAOA_GDGDPGGIKDI_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define KGOFEOFBAOA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KGOFEOFBAOA_MAACLFKOMIM_OFFSET UNITYSDK_OFFSET(0x7A8320)
#define KGOFEOFBAOA_NBFNLAEFJIB_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define KGOFEOFBAOA_PIGABHFDGMA_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define KGOFEOFBAOA_PJGILMPBBFI_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define KGOFEOFBAOA_PNDPDGGNPJI_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KGOFEOFBAOA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KGOFEOFBAOA_TypeDefinitionIndex = 12429;

struct alignas(4) KGOFEOFBAOA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGOFEOFBAOA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KGOFEOFBAOA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 DMHGCNDCBJM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGOFEOFBAOA_DMHGCNDCBJM_OFFSET))(this);
	}

	::System::Boolean CDKLAFBGJHB(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + KGOFEOFBAOA_CDKLAFBGJHB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::KGOFEOFBAOA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KGOFEOFBAOA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KGOFEOFBAOA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* PIGABHFDGMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGOFEOFBAOA_PIGABHFDGMA_OFFSET))(this);
	}

	::System::Int32 PNDPDGGNPJI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGOFEOFBAOA_PNDPDGGNPJI_OFFSET))(this);
	}

	/*
	::KGOFEOFBAOA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KGOFEOFBAOA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KGOFEOFBAOA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* NBFNLAEFJIB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGOFEOFBAOA_NBFNLAEFJIB_OFFSET))(this);
	}

	::System::Boolean MAACLFKOMIM(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + KGOFEOFBAOA_MAACLFKOMIM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* PJGILMPBBFI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGOFEOFBAOA_PJGILMPBBFI_OFFSET))(this);
	}

	::System::Int32 GDGDPGGIKDI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGOFEOFBAOA_GDGDPGGIKDI_OFFSET))(this);
	}
};
