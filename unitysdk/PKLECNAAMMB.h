#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PKLECNAAMMB_AELNHIGMCOM_OFFSET UNITYSDK_OFFSET(0x79C250)
#define PKLECNAAMMB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x180A69B0)
#define PKLECNAAMMB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PKLECNAAMMB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PKLECNAAMMB_JDJCMLBEEKK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PKLECNAAMMB_LOGPGHKAIOH_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define PKLECNAAMMB_MMDOBJMEADG_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define PKLECNAAMMB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PKLECNAAMMB_TypeDefinitionIndex = 10446;

struct alignas(4) PKLECNAAMMB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKLECNAAMMB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PKLECNAAMMB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* LOGPGHKAIOH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKLECNAAMMB_LOGPGHKAIOH_OFFSET))(this);
	}

	::System::Int32 JDJCMLBEEKK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKLECNAAMMB_JDJCMLBEEKK_OFFSET))(this);
	}

	/*
	::PKLECNAAMMB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PKLECNAAMMB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PKLECNAAMMB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 AELNHIGMCOM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKLECNAAMMB_AELNHIGMCOM_OFFSET))(this);
	}

	/*
	static ::PKLECNAAMMB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PKLECNAAMMB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PKLECNAAMMB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 MMDOBJMEADG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKLECNAAMMB_MMDOBJMEADG_OFFSET))(this);
	}
};
