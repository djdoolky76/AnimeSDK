#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define COJPBAOBBFL_AAAICHBKNMO_OFFSET UNITYSDK_OFFSET(0x79E9F0)
#define COJPBAOBBFL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x168A0960)
#define COJPBAOBBFL_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x79B490)
#define COJPBAOBBFL_BHOLJCLGFIA_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define COJPBAOBBFL_BMMDHFGGEKL_OFFSET UNITYSDK_OFFSET(0x79A880)
#define COJPBAOBBFL_CLHNHKABLEJ_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define COJPBAOBBFL_DKNMPFALOHB_OFFSET UNITYSDK_OFFSET(0x796130)
#define COJPBAOBBFL_EFBCFNHJMIL_OFFSET UNITYSDK_OFFSET(0x797FB0)
#define COJPBAOBBFL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define COJPBAOBBFL_FMDIKLGOLHO_OFFSET UNITYSDK_OFFSET(0x7A2160)
#define COJPBAOBBFL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define COJPBAOBBFL_GNPOGDBEPLD_OFFSET UNITYSDK_OFFSET(0x797F10)
#define COJPBAOBBFL_HAHLELLPKFF_OFFSET UNITYSDK_OFFSET(0x79FEC0)
#define COJPBAOBBFL_IPGPJKGEJCF_OFFSET UNITYSDK_OFFSET(0x7A1EC0)
#define COJPBAOBBFL_MDDIHDCGNLF_OFFSET UNITYSDK_OFFSET(0x796540)
#define COJPBAOBBFL_NFLKLILGKKO_OFFSET UNITYSDK_OFFSET(0x79E4B0)
#define COJPBAOBBFL_OBDANPDOOFP_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define COJPBAOBBFL_OOEDIEINDLB_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define COJPBAOBBFL_PFIAMCCGODP_OFFSET UNITYSDK_OFFSET(0x7A25B0)
#define COJPBAOBBFL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int COJPBAOBBFL_TypeDefinitionIndex = 14803;

struct alignas(4) COJPBAOBBFL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + COJPBAOBBFL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + COJPBAOBBFL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BMMDHFGGEKL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + COJPBAOBBFL_BMMDHFGGEKL_OFFSET))(this);
	}

	::System::Int32 AAAICHBKNMO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + COJPBAOBBFL_AAAICHBKNMO_OFFSET))(this);
	}

	::System::Int32 EFBCFNHJMIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + COJPBAOBBFL_EFBCFNHJMIL_OFFSET))(this);
	}

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + COJPBAOBBFL_BFNCIKBAHGH_OFFSET))(this);
	}

	::System::Int32 DKNMPFALOHB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + COJPBAOBBFL_DKNMPFALOHB_OFFSET))(this);
	}

	/*
	::COJPBAOBBFL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::COJPBAOBBFL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + COJPBAOBBFL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* CLHNHKABLEJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + COJPBAOBBFL_CLHNHKABLEJ_OFFSET))(this);
	}

	::System::Int32 OBDANPDOOFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + COJPBAOBBFL_OBDANPDOOFP_OFFSET))(this);
	}

	::System::String* PFIAMCCGODP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + COJPBAOBBFL_PFIAMCCGODP_OFFSET))(this);
	}

	::System::String* NFLKLILGKKO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + COJPBAOBBFL_NFLKLILGKKO_OFFSET))(this);
	}

	::System::Int32 GNPOGDBEPLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + COJPBAOBBFL_GNPOGDBEPLD_OFFSET))(this);
	}

	/*
	static ::COJPBAOBBFL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::COJPBAOBBFL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + COJPBAOBBFL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* OOEDIEINDLB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + COJPBAOBBFL_OOEDIEINDLB_OFFSET))(this);
	}

	::System::Boolean IPGPJKGEJCF(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + COJPBAOBBFL_IPGPJKGEJCF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 FMDIKLGOLHO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + COJPBAOBBFL_FMDIKLGOLHO_OFFSET))(this);
	}

	::System::String* HAHLELLPKFF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + COJPBAOBBFL_HAHLELLPKFF_OFFSET))(this);
	}

	::System::String* MDDIHDCGNLF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + COJPBAOBBFL_MDDIHDCGNLF_OFFSET))(this);
	}

	::System::String* BHOLJCLGFIA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + COJPBAOBBFL_BHOLJCLGFIA_OFFSET))(this);
	}
};
