#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/cfg/SceneSizeType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MPDBIIIFILC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1EB30700)
#define MPDBIIIFILC_BDOELGIAGHE_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define MPDBIIIFILC_BEDMNBGFKIO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MPDBIIIFILC_CLBGCHNECFO_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define MPDBIIIFILC_FAPABBJBLJK_OFFSET UNITYSDK_OFFSET(0x79F990)
#define MPDBIIIFILC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MPDBIIIFILC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MPDBIIIFILC_KDPGNNJECOF_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define MPDBIIIFILC_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79F910)
#define MPDBIIIFILC_MOPCDNELCGK_OFFSET UNITYSDK_OFFSET(0x829AF0)
#define MPDBIIIFILC_NJDKKPEKKNL_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define MPDBIIIFILC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MPDBIIIFILC_TypeDefinitionIndex = 14265;

struct alignas(4) MPDBIIIFILC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDBIIIFILC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MPDBIIIFILC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::MPDBIIIFILC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MPDBIIIFILC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MPDBIIIFILC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* CLBGCHNECFO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDBIIIFILC_CLBGCHNECFO_OFFSET))(this);
	}

	/*
	static ::MPDBIIIFILC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MPDBIIIFILC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MPDBIIIFILC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* KDPGNNJECOF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDBIIIFILC_KDPGNNJECOF_OFFSET))(this);
	}

	::System::String* BDOELGIAGHE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDBIIIFILC_BDOELGIAGHE_OFFSET))(this);
	}

	::System::String* NJDKKPEKKNL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDBIIIFILC_NJDKKPEKKNL_OFFSET))(this);
	}

	::cfg::SceneSizeType MOPCDNELCGK()
	{
		return ((::cfg::SceneSizeType(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDBIIIFILC_MOPCDNELCGK_OFFSET))(this);
	}

	::System::Int32 BEDMNBGFKIO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDBIIIFILC_BEDMNBGFKIO_OFFSET))(this);
	}

	::System::Int32 FAPABBJBLJK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDBIIIFILC_FAPABBJBLJK_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDBIIIFILC_KKEIOLLBCJM_OFFSET))(this);
	}
};
