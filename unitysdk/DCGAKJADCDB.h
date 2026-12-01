#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DCGAKJADCDB_AEFDHFPOOIJ_OFFSET UNITYSDK_OFFSET(0x79B490)
#define DCGAKJADCDB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16CF66D0)
#define DCGAKJADCDB_CJJFOIEGGJL_OFFSET UNITYSDK_OFFSET(0x79F910)
#define DCGAKJADCDB_EKJBKNHJNBH_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define DCGAKJADCDB_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define DCGAKJADCDB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DCGAKJADCDB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DCGAKJADCDB_GNPOGDBEPLD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DCGAKJADCDB_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DCGAKJADCDB_IAOLGODKOGF_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define DCGAKJADCDB_INBKCINJLCD_OFFSET UNITYSDK_OFFSET(0x79F410)
#define DCGAKJADCDB_LAHHCAMPHFK_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define DCGAKJADCDB_NEJBIFPNGHM_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define DCGAKJADCDB_OIOFKEDGEPP_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define DCGAKJADCDB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DCGAKJADCDB_TypeDefinitionIndex = 9968;

struct alignas(4) DCGAKJADCDB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCGAKJADCDB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCGAKJADCDB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::DCGAKJADCDB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DCGAKJADCDB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCGAKJADCDB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DCGAKJADCDB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DCGAKJADCDB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DCGAKJADCDB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* CJJFOIEGGJL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCGAKJADCDB_CJJFOIEGGJL_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCGAKJADCDB_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::String* ELNBPOACCMK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCGAKJADCDB_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Int32 IAOLGODKOGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCGAKJADCDB_IAOLGODKOGF_OFFSET))(this);
	}

	::System::String* LAHHCAMPHFK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCGAKJADCDB_LAHHCAMPHFK_OFFSET))(this);
	}

	::System::String* INBKCINJLCD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCGAKJADCDB_INBKCINJLCD_OFFSET))(this);
	}

	::System::Int32 GNPOGDBEPLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCGAKJADCDB_GNPOGDBEPLD_OFFSET))(this);
	}

	::System::Int32 NEJBIFPNGHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCGAKJADCDB_NEJBIFPNGHM_OFFSET))(this);
	}

	::System::String* OIOFKEDGEPP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCGAKJADCDB_OIOFKEDGEPP_OFFSET))(this);
	}

	::System::String* EKJBKNHJNBH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCGAKJADCDB_EKJBKNHJNBH_OFFSET))(this);
	}

	::System::Int32 AEFDHFPOOIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCGAKJADCDB_AEFDHFPOOIJ_OFFSET))(this);
	}
};
