#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define NPHPIPBOINF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1BB72820)
#define NPHPIPBOINF_EGKIDFKBFBO_OFFSET UNITYSDK_OFFSET(0x7A71E0)
#define NPHPIPBOINF_EILNADDFCIN_OFFSET UNITYSDK_OFFSET(0x79F990)
#define NPHPIPBOINF_EOPNAEAIHDL_OFFSET UNITYSDK_OFFSET(0x796130)
#define NPHPIPBOINF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NPHPIPBOINF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NPHPIPBOINF_GMABGKJEFJO_OFFSET UNITYSDK_OFFSET(0x79B270)
#define NPHPIPBOINF_JDFGCJPNPGK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define NPHPIPBOINF_KFFIMKFEILB_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define NPHPIPBOINF_LCPPJMFPGIC_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define NPHPIPBOINF_MDHBDFEBDMC_OFFSET UNITYSDK_OFFSET(0x7A80C0)
#define NPHPIPBOINF_MKEFLNPNMIK_OFFSET UNITYSDK_OFFSET(0x7A0E20)
#define NPHPIPBOINF_MPIGCCJBJAI_OFFSET UNITYSDK_OFFSET(0x79B430)
#define NPHPIPBOINF_OBFOIPBFOFN_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NPHPIPBOINF_OCCPPOCPABO_OFFSET UNITYSDK_OFFSET(0x79C250)
#define NPHPIPBOINF_OODFHAIBIPG_OFFSET UNITYSDK_OFFSET(0x7A19F0)
#define NPHPIPBOINF_PEBCDCHOBJP_OFFSET UNITYSDK_OFFSET(0x7A1F80)
#define NPHPIPBOINF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NPHPIPBOINF_TypeDefinitionIndex = 11396;

struct alignas(4) NPHPIPBOINF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPHPIPBOINF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NPHPIPBOINF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean MDHBDFEBDMC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + NPHPIPBOINF_MDHBDFEBDMC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean MKEFLNPNMIK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPHPIPBOINF_MKEFLNPNMIK_OFFSET))(this);
	}

	::System::Int32 PEBCDCHOBJP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPHPIPBOINF_PEBCDCHOBJP_OFFSET))(this);
	}

	::System::Int32 KFFIMKFEILB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPHPIPBOINF_KFFIMKFEILB_OFFSET))(this);
	}

	::System::Int32 OCCPPOCPABO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPHPIPBOINF_OCCPPOCPABO_OFFSET))(this);
	}

	::System::Int32 OBFOIPBFOFN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPHPIPBOINF_OBFOIPBFOFN_OFFSET))(this);
	}

	/*
	::NPHPIPBOINF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NPHPIPBOINF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NPHPIPBOINF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NPHPIPBOINF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NPHPIPBOINF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NPHPIPBOINF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 EILNADDFCIN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPHPIPBOINF_EILNADDFCIN_OFFSET))(this);
	}

	::System::Int32 MPIGCCJBJAI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPHPIPBOINF_MPIGCCJBJAI_OFFSET))(this);
	}

	::System::Boolean OODFHAIBIPG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPHPIPBOINF_OODFHAIBIPG_OFFSET))(this);
	}

	::System::Int32 LCPPJMFPGIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPHPIPBOINF_LCPPJMFPGIC_OFFSET))(this);
	}

	::System::Boolean EGKIDFKBFBO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPHPIPBOINF_EGKIDFKBFBO_OFFSET))(this);
	}

	::System::Int32 EOPNAEAIHDL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPHPIPBOINF_EOPNAEAIHDL_OFFSET))(this);
	}

	::System::Boolean GMABGKJEFJO(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + NPHPIPBOINF_GMABGKJEFJO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 JDFGCJPNPGK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPHPIPBOINF_JDFGCJPNPGK_OFFSET))(this);
	}
};
