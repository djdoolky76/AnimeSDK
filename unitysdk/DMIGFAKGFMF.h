#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define DMIGFAKGFMF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x168A8EA0)
#define DMIGFAKGFMF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DMIGFAKGFMF_CKIBKAKPGHF_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define DMIGFAKGFMF_DKIFLNGAKDG_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DMIGFAKGFMF_EILNADDFCIN_OFFSET UNITYSDK_OFFSET(0x79C250)
#define DMIGFAKGFMF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DMIGFAKGFMF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DMIGFAKGFMF_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x79B490)
#define DMIGFAKGFMF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DMIGFAKGFMF_TypeDefinitionIndex = 17101;

struct alignas(4) DMIGFAKGFMF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMIGFAKGFMF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DMIGFAKGFMF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 CKIBKAKPGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMIGFAKGFMF_CKIBKAKPGHF_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMIGFAKGFMF_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 DKIFLNGAKDG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMIGFAKGFMF_DKIFLNGAKDG_OFFSET))(this);
	}

	/*
	static ::DMIGFAKGFMF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DMIGFAKGFMF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DMIGFAKGFMF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMIGFAKGFMF_PBNLNLFPBHJ_OFFSET))(this);
	}

	/*
	::DMIGFAKGFMF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DMIGFAKGFMF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DMIGFAKGFMF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 EILNADDFCIN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMIGFAKGFMF_EILNADDFCIN_OFFSET))(this);
	}
};
