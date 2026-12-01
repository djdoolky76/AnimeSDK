#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FHNOGCFAIHE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17FA44F0)
#define FHNOGCFAIHE_CONELDENPKD_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define FHNOGCFAIHE_EJOHJKOHAAH_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define FHNOGCFAIHE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FHNOGCFAIHE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FHNOGCFAIHE_HFIIPELEKPP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FHNOGCFAIHE_LAFDKHIKDBL_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define FHNOGCFAIHE_NGMIKEAGAFO_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define FHNOGCFAIHE_NIDNBFOLBGE_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define FHNOGCFAIHE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FHNOGCFAIHE_TypeDefinitionIndex = 15732;

struct alignas(4) FHNOGCFAIHE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHNOGCFAIHE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FHNOGCFAIHE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* LAFDKHIKDBL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHNOGCFAIHE_LAFDKHIKDBL_OFFSET))(this);
	}

	::System::String* NGMIKEAGAFO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHNOGCFAIHE_NGMIKEAGAFO_OFFSET))(this);
	}

	/*
	::FHNOGCFAIHE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FHNOGCFAIHE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FHNOGCFAIHE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 HFIIPELEKPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FHNOGCFAIHE_HFIIPELEKPP_OFFSET))(this);
	}

	::System::String* CONELDENPKD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHNOGCFAIHE_CONELDENPKD_OFFSET))(this);
	}

	::System::String* EJOHJKOHAAH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHNOGCFAIHE_EJOHJKOHAAH_OFFSET))(this);
	}

	/*
	static ::FHNOGCFAIHE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FHNOGCFAIHE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FHNOGCFAIHE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* NIDNBFOLBGE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHNOGCFAIHE_NIDNBFOLBGE_OFFSET))(this);
	}
};
