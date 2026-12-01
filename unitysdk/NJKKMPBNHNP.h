#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NJKKMPBNHNP_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define NJKKMPBNHNP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1DA117D0)
#define NJKKMPBNHNP_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NJKKMPBNHNP_BIJBMIJFLKE_OFFSET UNITYSDK_OFFSET(0x79B490)
#define NJKKMPBNHNP_FGLJKPDKEFP_OFFSET UNITYSDK_OFFSET(0x79F990)
#define NJKKMPBNHNP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NJKKMPBNHNP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NJKKMPBNHNP_GKPAGNBGFOP_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define NJKKMPBNHNP_HJABDMIMMAK_OFFSET UNITYSDK_OFFSET(0x79F410)
#define NJKKMPBNHNP_OOEEAAOMMJD_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define NJKKMPBNHNP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NJKKMPBNHNP_TypeDefinitionIndex = 12776;

struct alignas(4) NJKKMPBNHNP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKKMPBNHNP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NJKKMPBNHNP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* HJABDMIMMAK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKKMPBNHNP_HJABDMIMMAK_OFFSET))(this);
	}

	/*
	static ::NJKKMPBNHNP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NJKKMPBNHNP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NJKKMPBNHNP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 OOEEAAOMMJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKKMPBNHNP_OOEEAAOMMJD_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKKMPBNHNP_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 FGLJKPDKEFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKKMPBNHNP_FGLJKPDKEFP_OFFSET))(this);
	}

	::System::Int32 BIJBMIJFLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKKMPBNHNP_BIJBMIJFLKE_OFFSET))(this);
	}

	/*
	::NJKKMPBNHNP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NJKKMPBNHNP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NJKKMPBNHNP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKKMPBNHNP_AFFDDFIPBMK_OFFSET))(this);
	}

	::System::Int32 GKPAGNBGFOP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKKMPBNHNP_GKPAGNBGFOP_OFFSET))(this);
	}
};
