#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define PPFFMOHJHFE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1DA3C4B0)
#define PPFFMOHJHFE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PPFFMOHJHFE_GCMLPAGIIPE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PPFFMOHJHFE_GEENAMNBMJK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define PPFFMOHJHFE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PPFFMOHJHFE_HGHHMEKKBAF_OFFSET UNITYSDK_OFFSET(0x79B640)
#define PPFFMOHJHFE_KEAPAAJELOF_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define PPFFMOHJHFE_NFDDMLGNOFO_OFFSET UNITYSDK_OFFSET(0x79C250)
#define PPFFMOHJHFE_PMHBABHICLO_OFFSET UNITYSDK_OFFSET(0x79B490)
#define PPFFMOHJHFE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PPFFMOHJHFE_TypeDefinitionIndex = 16262;

struct alignas(4) PPFFMOHJHFE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPFFMOHJHFE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPFFMOHJHFE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GCMLPAGIIPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPFFMOHJHFE_GCMLPAGIIPE_OFFSET))(this);
	}

	::System::Int32 PMHBABHICLO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPFFMOHJHFE_PMHBABHICLO_OFFSET))(this);
	}

	::System::Int32 GEENAMNBMJK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPFFMOHJHFE_GEENAMNBMJK_OFFSET))(this);
	}

	::System::Int32 NFDDMLGNOFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPFFMOHJHFE_NFDDMLGNOFO_OFFSET))(this);
	}

	/*
	static ::PPFFMOHJHFE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PPFFMOHJHFE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PPFFMOHJHFE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 HGHHMEKKBAF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPFFMOHJHFE_HGHHMEKKBAF_OFFSET))(this);
	}

	/*
	::PPFFMOHJHFE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PPFFMOHJHFE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPFFMOHJHFE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 KEAPAAJELOF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPFFMOHJHFE_KEAPAAJELOF_OFFSET))(this);
	}
};
