#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NNENJMCIBDG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E7B5100)
#define NNENJMCIBDG_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define NNENJMCIBDG_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NNENJMCIBDG_BOPJLAGFPEA_OFFSET UNITYSDK_OFFSET(0x7A21C0)
#define NNENJMCIBDG_CKAJHPCBMBH_OFFSET UNITYSDK_OFFSET(0x7A80C0)
#define NNENJMCIBDG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NNENJMCIBDG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NNENJMCIBDG_HLNMHAPKNIL_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define NNENJMCIBDG_ICJCNCONGAO_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define NNENJMCIBDG_IFHAJGFAEGN_OFFSET UNITYSDK_OFFSET(0x79F910)
#define NNENJMCIBDG_IMAIELHNDLE_OFFSET UNITYSDK_OFFSET(0x79F990)
#define NNENJMCIBDG_INHHEOJAFEN_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define NNENJMCIBDG_JEIHCNGPEOP_OFFSET UNITYSDK_OFFSET(0x811B10)
#define NNENJMCIBDG_KBNAIALFHGN_OFFSET UNITYSDK_OFFSET(0x7A1F80)
#define NNENJMCIBDG_LAHHCAMPHFK_OFFSET UNITYSDK_OFFSET(0x79F390)
#define NNENJMCIBDG_MCMCDEBJGFJ_OFFSET UNITYSDK_OFFSET(0x79B640)
#define NNENJMCIBDG_PMAAHPBHCIF_OFFSET UNITYSDK_OFFSET(0x7A81E0)
#define NNENJMCIBDG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NNENJMCIBDG_TypeDefinitionIndex = 14212;

struct alignas(4) NNENJMCIBDG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNENJMCIBDG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NNENJMCIBDG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 INHHEOJAFEN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNENJMCIBDG_INHHEOJAFEN_OFFSET))(this);
	}

	::System::Int32 ICJCNCONGAO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNENJMCIBDG_ICJCNCONGAO_OFFSET))(this);
	}

	::System::Boolean JEIHCNGPEOP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NNENJMCIBDG_JEIHCNGPEOP_OFFSET))(this);
	}

	::System::Int32 MCMCDEBJGFJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNENJMCIBDG_MCMCDEBJGFJ_OFFSET))(this);
	}

	/*
	static ::NNENJMCIBDG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NNENJMCIBDG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NNENJMCIBDG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean PMAAHPBHCIF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + NNENJMCIBDG_PMAAHPBHCIF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::NNENJMCIBDG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NNENJMCIBDG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NNENJMCIBDG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 IMAIELHNDLE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNENJMCIBDG_IMAIELHNDLE_OFFSET))(this);
	}

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNENJMCIBDG_BFNCIKBAHGH_OFFSET))(this);
	}

	::System::String* HLNMHAPKNIL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNENJMCIBDG_HLNMHAPKNIL_OFFSET))(this);
	}

	::System::Int32 BOPJLAGFPEA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNENJMCIBDG_BOPJLAGFPEA_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNENJMCIBDG_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 KBNAIALFHGN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNENJMCIBDG_KBNAIALFHGN_OFFSET))(this);
	}

	::System::String* LAHHCAMPHFK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNENJMCIBDG_LAHHCAMPHFK_OFFSET))(this);
	}

	::System::Boolean CKAJHPCBMBH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + NNENJMCIBDG_CKAJHPCBMBH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* IFHAJGFAEGN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNENJMCIBDG_IFHAJGFAEGN_OFFSET))(this);
	}
};
