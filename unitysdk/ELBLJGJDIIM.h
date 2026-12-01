#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define ELBLJGJDIIM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x174F2530)
#define ELBLJGJDIIM_ANAKLKLIBGJ_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ELBLJGJDIIM_BAAIBCONPPE_OFFSET UNITYSDK_OFFSET(0x79B640)
#define ELBLJGJDIIM_CBMFFGCHCPF_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define ELBLJGJDIIM_EBBLEJOLIOO_OFFSET UNITYSDK_OFFSET(0x79B490)
#define ELBLJGJDIIM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ELBLJGJDIIM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ELBLJGJDIIM_IHMLCLFFMNN_OFFSET UNITYSDK_OFFSET(0x79B430)
#define ELBLJGJDIIM_JANFCAEMPKF_OFFSET UNITYSDK_OFFSET(0x79B270)
#define ELBLJGJDIIM_KMGGJNFFOKA_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define ELBLJGJDIIM_LJJCGPNJLKI_OFFSET UNITYSDK_OFFSET(0x79C250)
#define ELBLJGJDIIM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ELBLJGJDIIM_TypeDefinitionIndex = 10000;

struct alignas(4) ELBLJGJDIIM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELBLJGJDIIM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ELBLJGJDIIM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 IHMLCLFFMNN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ELBLJGJDIIM_IHMLCLFFMNN_OFFSET))(this);
	}

	::System::Int32 CBMFFGCHCPF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ELBLJGJDIIM_CBMFFGCHCPF_OFFSET))(this);
	}

	/*
	::ELBLJGJDIIM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ELBLJGJDIIM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ELBLJGJDIIM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BAAIBCONPPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ELBLJGJDIIM_BAAIBCONPPE_OFFSET))(this);
	}

	::System::Int32 LJJCGPNJLKI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ELBLJGJDIIM_LJJCGPNJLKI_OFFSET))(this);
	}

	/*
	static ::ELBLJGJDIIM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ELBLJGJDIIM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ELBLJGJDIIM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean JANFCAEMPKF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ELBLJGJDIIM_JANFCAEMPKF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 KMGGJNFFOKA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ELBLJGJDIIM_KMGGJNFFOKA_OFFSET))(this);
	}

	::System::Int32 ANAKLKLIBGJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ELBLJGJDIIM_ANAKLKLIBGJ_OFFSET))(this);
	}

	::System::Int32 EBBLEJOLIOO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ELBLJGJDIIM_EBBLEJOLIOO_OFFSET))(this);
	}
};
