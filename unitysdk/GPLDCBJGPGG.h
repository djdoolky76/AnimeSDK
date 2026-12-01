#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define GPLDCBJGPGG_ABEKIJLBDGA_OFFSET UNITYSDK_OFFSET(0x79B490)
#define GPLDCBJGPGG_AFABMDEDEFD_OFFSET UNITYSDK_OFFSET(0x7A2160)
#define GPLDCBJGPGG_AJNCEKLJDGA_OFFSET UNITYSDK_OFFSET(0x7A96D0)
#define GPLDCBJGPGG_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define GPLDCBJGPGG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GPLDCBJGPGG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GPLDCBJGPGG_GKDDEAGLPIG_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define GPLDCBJGPGG_IJCBKABMAAI_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define GPLDCBJGPGG_KKCMFLPOOFA_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define GPLDCBJGPGG_MNHBIBPDHHC_OFFSET UNITYSDK_OFFSET(0x79C250)
#define GPLDCBJGPGG_NBDACJOJKNF_OFFSET UNITYSDK_OFFSET(0x79B640)
#define GPLDCBJGPGG_PEABOPKIMFI_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GPLDCBJGPGG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GPLDCBJGPGG_TypeDefinitionIndex = 17909;

struct alignas(4) GPLDCBJGPGG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPLDCBJGPGG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GPLDCBJGPGG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 KKCMFLPOOFA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPLDCBJGPGG_KKCMFLPOOFA_OFFSET))(this);
	}

	::System::Int32 PEABOPKIMFI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPLDCBJGPGG_PEABOPKIMFI_OFFSET))(this);
	}

	::System::Int32 NBDACJOJKNF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPLDCBJGPGG_NBDACJOJKNF_OFFSET))(this);
	}

	::System::Boolean AJNCEKLJDGA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + GPLDCBJGPGG_AJNCEKLJDGA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPLDCBJGPGG_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 AFABMDEDEFD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPLDCBJGPGG_AFABMDEDEFD_OFFSET))(this);
	}

	::System::Int32 IJCBKABMAAI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPLDCBJGPGG_IJCBKABMAAI_OFFSET))(this);
	}

	::System::Int32 GKDDEAGLPIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPLDCBJGPGG_GKDDEAGLPIG_OFFSET))(this);
	}

	/*
	::GPLDCBJGPGG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GPLDCBJGPGG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GPLDCBJGPGG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 MNHBIBPDHHC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPLDCBJGPGG_MNHBIBPDHHC_OFFSET))(this);
	}

	::System::Int32 ABEKIJLBDGA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPLDCBJGPGG_ABEKIJLBDGA_OFFSET))(this);
	}
};
