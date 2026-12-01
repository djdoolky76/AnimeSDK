#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define LPJEFFHINMC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x180777F0)
#define LPJEFFHINMC_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LPJEFFHINMC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LPJEFFHINMC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LPJEFFHINMC_GJHPFHMLCNG_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define LPJEFFHINMC_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define LPJEFFHINMC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LPJEFFHINMC_TypeDefinitionIndex = 17515;

struct alignas(4) LPJEFFHINMC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPJEFFHINMC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LPJEFFHINMC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GJHPFHMLCNG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPJEFFHINMC_GJHPFHMLCNG_OFFSET))(this);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPJEFFHINMC_PBNLNLFPBHJ_OFFSET))(this);
	}

	/*
	::LPJEFFHINMC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LPJEFFHINMC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LPJEFFHINMC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPJEFFHINMC_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::LPJEFFHINMC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LPJEFFHINMC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LPJEFFHINMC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
