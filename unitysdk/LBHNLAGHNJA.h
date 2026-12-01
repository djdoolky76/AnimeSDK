#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LBHNLAGHNJA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18920D20)
#define LBHNLAGHNJA_CLHNNEDOBKM_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define LBHNLAGHNJA_DBOKIPMGMKK_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define LBHNLAGHNJA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LBHNLAGHNJA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LBHNLAGHNJA_IBGOFAPPEKO_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define LBHNLAGHNJA_IBIKIAJNCDO_OFFSET UNITYSDK_OFFSET(0x796130)
#define LBHNLAGHNJA_IDIEGCDJLDN_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LBHNLAGHNJA_JAKFMFGKEOA_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define LBHNLAGHNJA_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define LBHNLAGHNJA_MKNBEKBDDOE_OFFSET UNITYSDK_OFFSET(0x79B640)
#define LBHNLAGHNJA_OBDANPDOOFP_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define LBHNLAGHNJA_PMIDCMEOLHC_OFFSET UNITYSDK_OFFSET(0x79F730)
#define LBHNLAGHNJA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LBHNLAGHNJA_TypeDefinitionIndex = 14014;

struct alignas(4) LBHNLAGHNJA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBHNLAGHNJA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LBHNLAGHNJA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 IDIEGCDJLDN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBHNLAGHNJA_IDIEGCDJLDN_OFFSET))(this);
	}

	/*
	::LBHNLAGHNJA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LBHNLAGHNJA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LBHNLAGHNJA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 IBGOFAPPEKO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBHNLAGHNJA_IBGOFAPPEKO_OFFSET))(this);
	}

	::System::Int32 MKNBEKBDDOE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBHNLAGHNJA_MKNBEKBDDOE_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBHNLAGHNJA_KKEIOLLBCJM_OFFSET))(this);
	}

	/*
	static ::LBHNLAGHNJA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LBHNLAGHNJA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LBHNLAGHNJA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* CLHNNEDOBKM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBHNLAGHNJA_CLHNNEDOBKM_OFFSET))(this);
	}

	::System::Int32 IBIKIAJNCDO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBHNLAGHNJA_IBIKIAJNCDO_OFFSET))(this);
	}

	::System::Int32 OBDANPDOOFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBHNLAGHNJA_OBDANPDOOFP_OFFSET))(this);
	}

	::System::Int32 PMIDCMEOLHC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBHNLAGHNJA_PMIDCMEOLHC_OFFSET))(this);
	}

	::System::String* JAKFMFGKEOA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBHNLAGHNJA_JAKFMFGKEOA_OFFSET))(this);
	}

	::System::Int32 DBOKIPMGMKK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBHNLAGHNJA_DBOKIPMGMKK_OFFSET))(this);
	}
};
