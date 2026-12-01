#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JAKAAHLNAMD_AGOHPCDFALM_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define JAKAAHLNAMD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17707AA0)
#define JAKAAHLNAMD_BDOHLHDFPLH_OFFSET UNITYSDK_OFFSET(0x79F910)
#define JAKAAHLNAMD_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JAKAAHLNAMD_DBPDJAGCGDE_OFFSET UNITYSDK_OFFSET(0x7A1F80)
#define JAKAAHLNAMD_DKKAELNLHLI_OFFSET UNITYSDK_OFFSET(0x79F990)
#define JAKAAHLNAMD_EIMLDEDCCOJ_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define JAKAAHLNAMD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JAKAAHLNAMD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JAKAAHLNAMD_HPFBNNFDHLL_OFFSET UNITYSDK_OFFSET(0x79B490)
#define JAKAAHLNAMD_LIKEBNEDDLP_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define JAKAAHLNAMD_MOFOBOOBGEF_OFFSET UNITYSDK_OFFSET(0x7A1EC0)
#define JAKAAHLNAMD_NDGBGEIONMC_OFFSET UNITYSDK_OFFSET(0x7A20A0)
#define JAKAAHLNAMD_PMANMOMIPDM_OFFSET UNITYSDK_OFFSET(0x7A2160)
#define JAKAAHLNAMD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JAKAAHLNAMD_TypeDefinitionIndex = 14121;

struct alignas(4) JAKAAHLNAMD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAKAAHLNAMD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JAKAAHLNAMD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* BDOHLHDFPLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAKAAHLNAMD_BDOHLHDFPLH_OFFSET))(this);
	}

	/*
	::JAKAAHLNAMD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JAKAAHLNAMD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JAKAAHLNAMD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 EIMLDEDCCOJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JAKAAHLNAMD_EIMLDEDCCOJ_OFFSET))(this);
	}

	::System::String* LIKEBNEDDLP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAKAAHLNAMD_LIKEBNEDDLP_OFFSET))(this);
	}

	::System::Int32 DBPDJAGCGDE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JAKAAHLNAMD_DBPDJAGCGDE_OFFSET))(this);
	}

	::System::Boolean MOFOBOOBGEF(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + JAKAAHLNAMD_MOFOBOOBGEF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean NDGBGEIONMC(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + JAKAAHLNAMD_NDGBGEIONMC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 AGOHPCDFALM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JAKAAHLNAMD_AGOHPCDFALM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JAKAAHLNAMD_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 HPFBNNFDHLL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JAKAAHLNAMD_HPFBNNFDHLL_OFFSET))(this);
	}

	::System::Int32 DKKAELNLHLI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JAKAAHLNAMD_DKKAELNLHLI_OFFSET))(this);
	}

	/*
	static ::JAKAAHLNAMD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JAKAAHLNAMD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JAKAAHLNAMD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 PMANMOMIPDM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JAKAAHLNAMD_PMANMOMIPDM_OFFSET))(this);
	}
};
