#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DOJPLANCLFP_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DOJPLANCLFP_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79B640)
#define DOJPLANCLFP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DOJPLANCLFP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DOJPLANCLFP_KODIMLFNIKC_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define DOJPLANCLFP_LPMKFODCIOP_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define DOJPLANCLFP_NPOLFNPKILE_OFFSET UNITYSDK_OFFSET(0x79C250)
#define DOJPLANCLFP_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DOJPLANCLFP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DOJPLANCLFP_TypeDefinitionIndex = 17404;

struct alignas(4) DOJPLANCLFP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOJPLANCLFP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DOJPLANCLFP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DOJPLANCLFP_PBNLNLFPBHJ_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DOJPLANCLFP_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* LPMKFODCIOP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOJPLANCLFP_LPMKFODCIOP_OFFSET))(this);
	}

	::System::Int32 KODIMLFNIKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DOJPLANCLFP_KODIMLFNIKC_OFFSET))(this);
	}

	/*
	::DOJPLANCLFP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DOJPLANCLFP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DOJPLANCLFP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NPOLFNPKILE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DOJPLANCLFP_NPOLFNPKILE_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DOJPLANCLFP_ELNBPOACCMK_OFFSET))(this);
	}
};
