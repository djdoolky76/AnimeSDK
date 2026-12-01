#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BAFOBJLPDCG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1CF7A930)
#define BAFOBJLPDCG_BNEIOEGAONJ_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define BAFOBJLPDCG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BAFOBJLPDCG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BAFOBJLPDCG_HFNEJGPGAJG_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BAFOBJLPDCG_HHLBPAHCGIB_OFFSET UNITYSDK_OFFSET(0x79B490)
#define BAFOBJLPDCG_JEPPGMOHNNG_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define BAFOBJLPDCG_MGDKEOJLPAC_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define BAFOBJLPDCG_OIMNKBLJCHO_OFFSET UNITYSDK_OFFSET(0x79B640)
#define BAFOBJLPDCG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BAFOBJLPDCG_TypeDefinitionIndex = 11329;

struct alignas(4) BAFOBJLPDCG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAFOBJLPDCG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BAFOBJLPDCG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* BNEIOEGAONJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAFOBJLPDCG_BNEIOEGAONJ_OFFSET))(this);
	}

	/*
	::BAFOBJLPDCG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BAFOBJLPDCG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BAFOBJLPDCG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 MGDKEOJLPAC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BAFOBJLPDCG_MGDKEOJLPAC_OFFSET))(this);
	}

	::System::Int32 HFNEJGPGAJG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BAFOBJLPDCG_HFNEJGPGAJG_OFFSET))(this);
	}

	::System::Int32 JEPPGMOHNNG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BAFOBJLPDCG_JEPPGMOHNNG_OFFSET))(this);
	}

	::System::Int32 OIMNKBLJCHO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BAFOBJLPDCG_OIMNKBLJCHO_OFFSET))(this);
	}

	::System::Int32 HHLBPAHCGIB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BAFOBJLPDCG_HHLBPAHCGIB_OFFSET))(this);
	}

	/*
	static ::BAFOBJLPDCG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BAFOBJLPDCG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BAFOBJLPDCG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
