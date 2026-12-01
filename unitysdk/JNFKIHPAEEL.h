#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JNFKIHPAEEL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1890F430)
#define JNFKIHPAEEL_BCIHNPMFEBL_OFFSET UNITYSDK_OFFSET(0x79FFC0)
#define JNFKIHPAEEL_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JNFKIHPAEEL_CIMEMOKEFKM_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define JNFKIHPAEEL_COEJGCIDINA_OFFSET UNITYSDK_OFFSET(0x7A8CA0)
#define JNFKIHPAEEL_EKJBKNHJNBH_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define JNFKIHPAEEL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JNFKIHPAEEL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JNFKIHPAEEL_GFKEAEEADKH_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define JNFKIHPAEEL_HBIEEDDOKAL_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define JNFKIHPAEEL_HMDHIPEHCPF_OFFSET UNITYSDK_OFFSET(0x79B640)
#define JNFKIHPAEEL_IANCDABCDBP_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define JNFKIHPAEEL_IMAIELHNDLE_OFFSET UNITYSDK_OFFSET(0x79C250)
#define JNFKIHPAEEL_IMDGCHFOCPG_OFFSET UNITYSDK_OFFSET(0x7A8C50)
#define JNFKIHPAEEL_JPCEJAJNJNL_OFFSET UNITYSDK_OFFSET(0x79F990)
#define JNFKIHPAEEL_KOAMHPIFLNE_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define JNFKIHPAEEL_LKHKCMANPHA_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define JNFKIHPAEEL_MDHBDFEBDMC_OFFSET UNITYSDK_OFFSET(0x79BE10)
#define JNFKIHPAEEL_MGBFPKEMOJD_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define JNFKIHPAEEL_MLEENNLKCGG_OFFSET UNITYSDK_OFFSET(0x7AA6D0)
#define JNFKIHPAEEL_OAEMJFIFING_OFFSET UNITYSDK_OFFSET(0x7AA350)
#define JNFKIHPAEEL_OLOENIIAFNO_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define JNFKIHPAEEL_PEBCDCHOBJP_OFFSET UNITYSDK_OFFSET(0x79BD30)
#define JNFKIHPAEEL_PEDDPMIGGCH_OFFSET UNITYSDK_OFFSET(0x7A7A40)
#define JNFKIHPAEEL_POMPCFPPKBE_OFFSET UNITYSDK_OFFSET(0x7AA590)
#define JNFKIHPAEEL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JNFKIHPAEEL_TypeDefinitionIndex = 9632;

struct alignas(4) JNFKIHPAEEL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNFKIHPAEEL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNFKIHPAEEL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* IANCDABCDBP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNFKIHPAEEL_IANCDABCDBP_OFFSET))(this);
	}

	::System::Int32 GFKEAEEADKH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNFKIHPAEEL_GFKEAEEADKH_OFFSET))(this);
	}

	/*
	static ::JNFKIHPAEEL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JNFKIHPAEEL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JNFKIHPAEEL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean MDHBDFEBDMC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JNFKIHPAEEL_MDHBDFEBDMC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::JNFKIHPAEEL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JNFKIHPAEEL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNFKIHPAEEL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 HBIEEDDOKAL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNFKIHPAEEL_HBIEEDDOKAL_OFFSET))(this);
	}

	::System::Boolean PEDDPMIGGCH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JNFKIHPAEEL_PEDDPMIGGCH_OFFSET))(this);
	}

	::System::Int32 LKHKCMANPHA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNFKIHPAEEL_LKHKCMANPHA_OFFSET))(this);
	}

	::System::String* EKJBKNHJNBH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNFKIHPAEEL_EKJBKNHJNBH_OFFSET))(this);
	}

	::System::Int32 BCIHNPMFEBL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNFKIHPAEEL_BCIHNPMFEBL_OFFSET))(this);
	}

	::System::String* MGBFPKEMOJD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNFKIHPAEEL_MGBFPKEMOJD_OFFSET))(this);
	}

	::System::Int32 IMDGCHFOCPG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNFKIHPAEEL_IMDGCHFOCPG_OFFSET))(this);
	}

	::System::Int32 PEBCDCHOBJP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNFKIHPAEEL_PEBCDCHOBJP_OFFSET))(this);
	}

	::System::Int32 HMDHIPEHCPF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNFKIHPAEEL_HMDHIPEHCPF_OFFSET))(this);
	}

	::System::Int32 POMPCFPPKBE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNFKIHPAEEL_POMPCFPPKBE_OFFSET))(this);
	}

	::System::Int32 JPCEJAJNJNL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNFKIHPAEEL_JPCEJAJNJNL_OFFSET))(this);
	}

	::System::Boolean MLEENNLKCGG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JNFKIHPAEEL_MLEENNLKCGG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 IMAIELHNDLE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNFKIHPAEEL_IMAIELHNDLE_OFFSET))(this);
	}

	::System::Int32 COEJGCIDINA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNFKIHPAEEL_COEJGCIDINA_OFFSET))(this);
	}

	::System::String* KOAMHPIFLNE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNFKIHPAEEL_KOAMHPIFLNE_OFFSET))(this);
	}

	::System::Int32 OLOENIIAFNO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNFKIHPAEEL_OLOENIIAFNO_OFFSET))(this);
	}

	::System::Int32 CIMEMOKEFKM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNFKIHPAEEL_CIMEMOKEFKM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNFKIHPAEEL_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean OAEMJFIFING(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JNFKIHPAEEL_OAEMJFIFING_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
