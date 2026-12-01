#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DMMPJCCJMKL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x145A4560)
#define DMMPJCCJMKL_ANAKLKLIBGJ_OFFSET UNITYSDK_OFFSET(0x79B640)
#define DMMPJCCJMKL_AOFKJAIBFGP_OFFSET UNITYSDK_OFFSET(0x79F410)
#define DMMPJCCJMKL_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DMMPJCCJMKL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DMMPJCCJMKL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DMMPJCCJMKL_GHMLOPMHGJB_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define DMMPJCCJMKL_HDNDNCLGCNJ_OFFSET UNITYSDK_OFFSET(0x79B490)
#define DMMPJCCJMKL_LOACEFIHOGI_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define DMMPJCCJMKL_MCENIDPOIII_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define DMMPJCCJMKL_MHPHPKPHDBG_OFFSET UNITYSDK_OFFSET(0x79C250)
#define DMMPJCCJMKL_OHHHDFHCLDE_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define DMMPJCCJMKL_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DMMPJCCJMKL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DMMPJCCJMKL_TypeDefinitionIndex = 10245;

struct alignas(4) DMMPJCCJMKL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMPJCCJMKL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DMMPJCCJMKL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 LOACEFIHOGI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMPJCCJMKL_LOACEFIHOGI_OFFSET))(this);
	}

	::System::String* AOFKJAIBFGP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMPJCCJMKL_AOFKJAIBFGP_OFFSET))(this);
	}

	::System::String* GHMLOPMHGJB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMPJCCJMKL_GHMLOPMHGJB_OFFSET))(this);
	}

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMPJCCJMKL_BFNCIKBAHGH_OFFSET))(this);
	}

	::System::Int32 MHPHPKPHDBG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMPJCCJMKL_MHPHPKPHDBG_OFFSET))(this);
	}

	::System::Int32 MCENIDPOIII()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMPJCCJMKL_MCENIDPOIII_OFFSET))(this);
	}

	::System::Int32 HDNDNCLGCNJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMPJCCJMKL_HDNDNCLGCNJ_OFFSET))(this);
	}

	::System::Int32 ANAKLKLIBGJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMPJCCJMKL_ANAKLKLIBGJ_OFFSET))(this);
	}

	/*
	::DMMPJCCJMKL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DMMPJCCJMKL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DMMPJCCJMKL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 OHHHDFHCLDE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMPJCCJMKL_OHHHDFHCLDE_OFFSET))(this);
	}

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMPJCCJMKL_OOKEEBOKIJF_OFFSET))(this);
	}

	/*
	static ::DMMPJCCJMKL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DMMPJCCJMKL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DMMPJCCJMKL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
