#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define GGLOKLGOALO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17FACA90)
#define GGLOKLGOALO_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GGLOKLGOALO_DGEICOKHKAJ_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define GGLOKLGOALO_ENEFFCLNOAI_OFFSET UNITYSDK_OFFSET(0x79B490)
#define GGLOKLGOALO_FBDBBELGMJP_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define GGLOKLGOALO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GGLOKLGOALO_GCJECPLPGGI_OFFSET UNITYSDK_OFFSET(0x79B350)
#define GGLOKLGOALO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GGLOKLGOALO_INPJFADKIBE_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define GGLOKLGOALO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GGLOKLGOALO_TypeDefinitionIndex = 11371;

struct alignas(4) GGLOKLGOALO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGLOKLGOALO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GGLOKLGOALO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ENEFFCLNOAI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGLOKLGOALO_ENEFFCLNOAI_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGLOKLGOALO_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 FBDBBELGMJP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGLOKLGOALO_FBDBBELGMJP_OFFSET))(this);
	}

	::System::Int32 INPJFADKIBE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGLOKLGOALO_INPJFADKIBE_OFFSET))(this);
	}

	::System::Boolean GCJECPLPGGI(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + GGLOKLGOALO_GCJECPLPGGI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::GGLOKLGOALO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GGLOKLGOALO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GGLOKLGOALO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 DGEICOKHKAJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGLOKLGOALO_DGEICOKHKAJ_OFFSET))(this);
	}

	/*
	::GGLOKLGOALO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GGLOKLGOALO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GGLOKLGOALO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
