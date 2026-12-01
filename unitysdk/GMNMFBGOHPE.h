#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define GMNMFBGOHPE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x14545000)
#define GMNMFBGOHPE_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GMNMFBGOHPE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GMNMFBGOHPE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GMNMFBGOHPE_IHAPLENGAPN_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define GMNMFBGOHPE_NAONJLPDGJL_OFFSET UNITYSDK_OFFSET(0x79C250)
#define GMNMFBGOHPE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GMNMFBGOHPE_TypeDefinitionIndex = 18051;

struct alignas(4) GMNMFBGOHPE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMNMFBGOHPE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GMNMFBGOHPE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::GMNMFBGOHPE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GMNMFBGOHPE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GMNMFBGOHPE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 IHAPLENGAPN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMNMFBGOHPE_IHAPLENGAPN_OFFSET))(this);
	}

	::System::Int32 NAONJLPDGJL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMNMFBGOHPE_NAONJLPDGJL_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMNMFBGOHPE_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::GMNMFBGOHPE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GMNMFBGOHPE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GMNMFBGOHPE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
