#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DAPFBFNAKFF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16B2A1E0)
#define DAPFBFNAKFF_BDOELGIAGHE_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define DAPFBFNAKFF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DAPFBFNAKFF_EKFHMCNHLMG_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define DAPFBFNAKFF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DAPFBFNAKFF_GDCHKLLFIAG_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define DAPFBFNAKFF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DAPFBFNAKFF_IFIOAFDKNFN_OFFSET UNITYSDK_OFFSET(0x79B560)
#define DAPFBFNAKFF_LJFGPAKPFAI_OFFSET UNITYSDK_OFFSET(0x7A9A10)
#define DAPFBFNAKFF_NDBNLBLMMGH_OFFSET UNITYSDK_OFFSET(0x79B690)
#define DAPFBFNAKFF_NEGCIAJMBFO_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DAPFBFNAKFF_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x79B490)
#define DAPFBFNAKFF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DAPFBFNAKFF_TypeDefinitionIndex = 16612;

struct alignas(4) DAPFBFNAKFF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPFBFNAKFF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DAPFBFNAKFF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean NDBNLBLMMGH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPFBFNAKFF_NDBNLBLMMGH_OFFSET))(this);
	}

	::System::Boolean GDCHKLLFIAG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DAPFBFNAKFF_GDCHKLLFIAG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 IFIOAFDKNFN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPFBFNAKFF_IFIOAFDKNFN_OFFSET))(this);
	}

	/*
	::DAPFBFNAKFF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DAPFBFNAKFF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DAPFBFNAKFF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* EKFHMCNHLMG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPFBFNAKFF_EKFHMCNHLMG_OFFSET))(this);
	}

	::System::Boolean LJFGPAKPFAI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPFBFNAKFF_LJFGPAKPFAI_OFFSET))(this);
	}

	::System::String* BDOELGIAGHE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPFBFNAKFF_BDOELGIAGHE_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPFBFNAKFF_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPFBFNAKFF_PBNLNLFPBHJ_OFFSET))(this);
	}

	::System::Int32 NEGCIAJMBFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAPFBFNAKFF_NEGCIAJMBFO_OFFSET))(this);
	}

	/*
	static ::DAPFBFNAKFF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DAPFBFNAKFF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DAPFBFNAKFF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
