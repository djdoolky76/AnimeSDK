#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HFGALNMPAEO_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HFGALNMPAEO_CFFMBMKLCMI_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define HFGALNMPAEO_DGMJDJBBHNG_OFFSET UNITYSDK_OFFSET(0x79F910)
#define HFGALNMPAEO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HFGALNMPAEO_GBIEDDEDDEJ_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define HFGALNMPAEO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HFGALNMPAEO_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define HFGALNMPAEO_HMGHKLBPEAO_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define HFGALNMPAEO_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x79C250)
#define HFGALNMPAEO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HFGALNMPAEO_TypeDefinitionIndex = 11015;

struct alignas(4) HFGALNMPAEO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFGALNMPAEO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HFGALNMPAEO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFGALNMPAEO_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::HFGALNMPAEO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HFGALNMPAEO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HFGALNMPAEO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* HMGHKLBPEAO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFGALNMPAEO_HMGHKLBPEAO_OFFSET))(this);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFGALNMPAEO_PBNLNLFPBHJ_OFFSET))(this);
	}

	::System::String* DGMJDJBBHNG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFGALNMPAEO_DGMJDJBBHNG_OFFSET))(this);
	}

	::System::String* GBIEDDEDDEJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFGALNMPAEO_GBIEDDEDDEJ_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFGALNMPAEO_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::String* CFFMBMKLCMI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFGALNMPAEO_CFFMBMKLCMI_OFFSET))(this);
	}
};
