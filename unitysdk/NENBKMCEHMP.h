#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NENBKMCEHMP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1BB8C310)
#define NENBKMCEHMP_BMFGHNCNLDP_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define NENBKMCEHMP_CLEDBEKNOFB_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define NENBKMCEHMP_CMCAHNKHIAK_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define NENBKMCEHMP_DDFABNDMJGE_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define NENBKMCEHMP_DFPGMAEMEPF_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define NENBKMCEHMP_FDBHBBDBOHD_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define NENBKMCEHMP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NENBKMCEHMP_FPBNFOFMOJO_OFFSET UNITYSDK_OFFSET(0x79D6E0)
#define NENBKMCEHMP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NENBKMCEHMP_IOBMKKGEKNK_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define NENBKMCEHMP_LAJBEEHOEGE_OFFSET UNITYSDK_OFFSET(0x79C250)
#define NENBKMCEHMP_OJFIMJHOAIE_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define NENBKMCEHMP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NENBKMCEHMP_TypeDefinitionIndex = 13544;

struct alignas(4) NENBKMCEHMP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NENBKMCEHMP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NENBKMCEHMP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* CLEDBEKNOFB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NENBKMCEHMP_CLEDBEKNOFB_OFFSET))(this);
	}

	::System::Int32 DDFABNDMJGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NENBKMCEHMP_DDFABNDMJGE_OFFSET))(this);
	}

	::System::Int32 LAJBEEHOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NENBKMCEHMP_LAJBEEHOEGE_OFFSET))(this);
	}

	::System::String* OJFIMJHOAIE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NENBKMCEHMP_OJFIMJHOAIE_OFFSET))(this);
	}

	::System::String* DFPGMAEMEPF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NENBKMCEHMP_DFPGMAEMEPF_OFFSET))(this);
	}

	::System::Int32 FDBHBBDBOHD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NENBKMCEHMP_FDBHBBDBOHD_OFFSET))(this);
	}

	/*
	::NENBKMCEHMP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NENBKMCEHMP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NENBKMCEHMP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* FPBNFOFMOJO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NENBKMCEHMP_FPBNFOFMOJO_OFFSET))(this);
	}

	/*
	static ::NENBKMCEHMP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NENBKMCEHMP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NENBKMCEHMP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* BMFGHNCNLDP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NENBKMCEHMP_BMFGHNCNLDP_OFFSET))(this);
	}

	::System::String* IOBMKKGEKNK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NENBKMCEHMP_IOBMKKGEKNK_OFFSET))(this);
	}

	::System::Int32 CMCAHNKHIAK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NENBKMCEHMP_CMCAHNKHIAK_OFFSET))(this);
	}
};
