#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define ICELMMPFKEC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x145548A0)
#define ICELMMPFKEC_BBPPMILHNNH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ICELMMPFKEC_BJCEBICEGLM_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define ICELMMPFKEC_EGIBNCBABMN_OFFSET UNITYSDK_OFFSET(0x79B350)
#define ICELMMPFKEC_EPIIOECCGBO_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define ICELMMPFKEC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ICELMMPFKEC_GBJHFKBNMBD_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define ICELMMPFKEC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ICELMMPFKEC_HGMDOMKJNKP_OFFSET UNITYSDK_OFFSET(0x79B270)
#define ICELMMPFKEC_LJFGJPDCEOC_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define ICELMMPFKEC_LJGHBLHIJHP_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define ICELMMPFKEC_LMHJNBLEEBF_OFFSET UNITYSDK_OFFSET(0x79B430)
#define ICELMMPFKEC_MJNJEMOBBOF_OFFSET UNITYSDK_OFFSET(0x79B560)
#define ICELMMPFKEC_NIMDFALGBBL_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define ICELMMPFKEC_NOGNAOCKFKI_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define ICELMMPFKEC_PJMFLDMAJJO_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define ICELMMPFKEC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ICELMMPFKEC_TypeDefinitionIndex = 16348;

struct alignas(4) ICELMMPFKEC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICELMMPFKEC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ICELMMPFKEC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::ICELMMPFKEC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ICELMMPFKEC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ICELMMPFKEC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BBPPMILHNNH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICELMMPFKEC_BBPPMILHNNH_OFFSET))(this);
	}

	::System::Int32 MJNJEMOBBOF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICELMMPFKEC_MJNJEMOBBOF_OFFSET))(this);
	}

	::System::Int32 NIMDFALGBBL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICELMMPFKEC_NIMDFALGBBL_OFFSET))(this);
	}

	::System::Boolean PJMFLDMAJJO(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ICELMMPFKEC_PJMFLDMAJJO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 LMHJNBLEEBF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICELMMPFKEC_LMHJNBLEEBF_OFFSET))(this);
	}

	::System::Int32 LJGHBLHIJHP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICELMMPFKEC_LJGHBLHIJHP_OFFSET))(this);
	}

	/*
	::ICELMMPFKEC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ICELMMPFKEC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ICELMMPFKEC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean LJFGJPDCEOC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ICELMMPFKEC_LJFGJPDCEOC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean EPIIOECCGBO(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ICELMMPFKEC_EPIIOECCGBO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 NOGNAOCKFKI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICELMMPFKEC_NOGNAOCKFKI_OFFSET))(this);
	}

	::System::Int32 BJCEBICEGLM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICELMMPFKEC_BJCEBICEGLM_OFFSET))(this);
	}

	::System::Boolean GBJHFKBNMBD(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ICELMMPFKEC_GBJHFKBNMBD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean EGIBNCBABMN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ICELMMPFKEC_EGIBNCBABMN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean HGMDOMKJNKP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ICELMMPFKEC_HGMDOMKJNKP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
