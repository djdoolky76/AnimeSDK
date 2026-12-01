#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OAAGMLEBIKE_BGADDEGNLLC_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define OAAGMLEBIKE_CBEPOMKBGIG_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define OAAGMLEBIKE_EIGFOPEALBK_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define OAAGMLEBIKE_FBFEMGIDDII_OFFSET UNITYSDK_OFFSET(0x79D6E0)
#define OAAGMLEBIKE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OAAGMLEBIKE_GDHKHHGJNCI_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define OAAGMLEBIKE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OAAGMLEBIKE_GGLFAMFMDNM_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define OAAGMLEBIKE_GKNEMANBICM_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OAAGMLEBIKE_GLMBNALIFKI_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define OAAGMLEBIKE_HIKNKEGMKOD_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define OAAGMLEBIKE_OAEBABIBLHO_OFFSET UNITYSDK_OFFSET(0x796130)
#define OAAGMLEBIKE_PDGHFALPHGE_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define OAAGMLEBIKE_PKNKKDPIKHJ_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define OAAGMLEBIKE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OAAGMLEBIKE_TypeDefinitionIndex = 15546;

struct alignas(4) OAAGMLEBIKE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OAAGMLEBIKE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OAAGMLEBIKE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* BGADDEGNLLC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OAAGMLEBIKE_BGADDEGNLLC_OFFSET))(this);
	}

	::System::Int32 GDHKHHGJNCI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OAAGMLEBIKE_GDHKHHGJNCI_OFFSET))(this);
	}

	::System::Int32 OAEBABIBLHO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OAAGMLEBIKE_OAEBABIBLHO_OFFSET))(this);
	}

	::System::String* HIKNKEGMKOD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OAAGMLEBIKE_HIKNKEGMKOD_OFFSET))(this);
	}

	/*
	::OAAGMLEBIKE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OAAGMLEBIKE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OAAGMLEBIKE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 CBEPOMKBGIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OAAGMLEBIKE_CBEPOMKBGIG_OFFSET))(this);
	}

	::System::String* PDGHFALPHGE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OAAGMLEBIKE_PDGHFALPHGE_OFFSET))(this);
	}

	::System::String* PKNKKDPIKHJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OAAGMLEBIKE_PKNKKDPIKHJ_OFFSET))(this);
	}

	::System::String* FBFEMGIDDII()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OAAGMLEBIKE_FBFEMGIDDII_OFFSET))(this);
	}

	::System::Int32 GKNEMANBICM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OAAGMLEBIKE_GKNEMANBICM_OFFSET))(this);
	}

	::System::String* GGLFAMFMDNM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OAAGMLEBIKE_GGLFAMFMDNM_OFFSET))(this);
	}

	::System::Int32 GLMBNALIFKI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OAAGMLEBIKE_GLMBNALIFKI_OFFSET))(this);
	}

	::System::String* EIGFOPEALBK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OAAGMLEBIKE_EIGFOPEALBK_OFFSET))(this);
	}
};
