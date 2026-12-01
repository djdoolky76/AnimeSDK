#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define PLKKPNMBBCG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D818F90)
#define PLKKPNMBBCG_DAFOKDGNENJ_OFFSET UNITYSDK_OFFSET(0x79F990)
#define PLKKPNMBBCG_EKJJNLGMDEM_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define PLKKPNMBBCG_EKNFOBPAAEG_OFFSET UNITYSDK_OFFSET(0x79B350)
#define PLKKPNMBBCG_EOOJJLPOMNH_OFFSET UNITYSDK_OFFSET(0x79B490)
#define PLKKPNMBBCG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PLKKPNMBBCG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PLKKPNMBBCG_GGHNAONIDBN_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PLKKPNMBBCG_HHMDPAPOFKC_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define PLKKPNMBBCG_IPHOOCLHPIP_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define PLKKPNMBBCG_LOGMDAPAGJH_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define PLKKPNMBBCG_MBNFEFBFLBL_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define PLKKPNMBBCG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PLKKPNMBBCG_TypeDefinitionIndex = 16491;

struct alignas(4) PLKKPNMBBCG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLKKPNMBBCG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PLKKPNMBBCG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 EKJJNLGMDEM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLKKPNMBBCG_EKJJNLGMDEM_OFFSET))(this);
	}

	::System::Int32 LOGMDAPAGJH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLKKPNMBBCG_LOGMDAPAGJH_OFFSET))(this);
	}

	/*
	static ::PLKKPNMBBCG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PLKKPNMBBCG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PLKKPNMBBCG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean EKNFOBPAAEG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PLKKPNMBBCG_EKNFOBPAAEG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 MBNFEFBFLBL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLKKPNMBBCG_MBNFEFBFLBL_OFFSET))(this);
	}

	::System::Int32 DAFOKDGNENJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLKKPNMBBCG_DAFOKDGNENJ_OFFSET))(this);
	}

	::System::Int32 GGHNAONIDBN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLKKPNMBBCG_GGHNAONIDBN_OFFSET))(this);
	}

	/*
	::PLKKPNMBBCG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PLKKPNMBBCG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PLKKPNMBBCG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 HHMDPAPOFKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLKKPNMBBCG_HHMDPAPOFKC_OFFSET))(this);
	}

	::System::Int32 EOOJJLPOMNH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLKKPNMBBCG_EOOJJLPOMNH_OFFSET))(this);
	}

	::System::Int32 IPHOOCLHPIP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLKKPNMBBCG_IPHOOCLHPIP_OFFSET))(this);
	}
};
