#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MBJOEBGKNJB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18079860)
#define MBJOEBGKNJB_BNMOHCODPKG_OFFSET UNITYSDK_OFFSET(0x79F910)
#define MBJOEBGKNJB_DEIDFGLJKEO_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define MBJOEBGKNJB_EEGENJBMKOM_OFFSET UNITYSDK_OFFSET(0x79F390)
#define MBJOEBGKNJB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MBJOEBGKNJB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MBJOEBGKNJB_HGGBJHJJOFM_OFFSET UNITYSDK_OFFSET(0x7A0E20)
#define MBJOEBGKNJB_JDBDCCHMPID_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MBJOEBGKNJB_MFPMCEDOLGF_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define MBJOEBGKNJB_MPLENINGGPJ_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define MBJOEBGKNJB_NIDJOBMPICM_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define MBJOEBGKNJB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MBJOEBGKNJB_TypeDefinitionIndex = 9375;

struct alignas(4) MBJOEBGKNJB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBJOEBGKNJB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MBJOEBGKNJB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 MPLENINGGPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBJOEBGKNJB_MPLENINGGPJ_OFFSET))(this);
	}

	/*
	::MBJOEBGKNJB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MBJOEBGKNJB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MBJOEBGKNJB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 JDBDCCHMPID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBJOEBGKNJB_JDBDCCHMPID_OFFSET))(this);
	}

	::System::Int32 NIDJOBMPICM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBJOEBGKNJB_NIDJOBMPICM_OFFSET))(this);
	}

	::System::String* DEIDFGLJKEO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBJOEBGKNJB_DEIDFGLJKEO_OFFSET))(this);
	}

	/*
	static ::MBJOEBGKNJB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MBJOEBGKNJB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MBJOEBGKNJB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* EEGENJBMKOM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBJOEBGKNJB_EEGENJBMKOM_OFFSET))(this);
	}

	::System::Boolean HGGBJHJJOFM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MBJOEBGKNJB_HGGBJHJJOFM_OFFSET))(this);
	}

	::System::String* BNMOHCODPKG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBJOEBGKNJB_BNMOHCODPKG_OFFSET))(this);
	}

	::System::String* MFPMCEDOLGF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBJOEBGKNJB_MFPMCEDOLGF_OFFSET))(this);
	}
};
