#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JPOMMKBDHFG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1456F0E0)
#define JPOMMKBDHFG_BHGHOMCEGGC_OFFSET UNITYSDK_OFFSET(0x79C250)
#define JPOMMKBDHFG_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79B490)
#define JPOMMKBDHFG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JPOMMKBDHFG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JPOMMKBDHFG_GNKOCDMDLLF_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define JPOMMKBDHFG_LJLLPMFIOCP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JPOMMKBDHFG_NJCNDBJJCCC_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define JPOMMKBDHFG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JPOMMKBDHFG_TypeDefinitionIndex = 9764;

struct alignas(4) JPOMMKBDHFG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPOMMKBDHFG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JPOMMKBDHFG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 LJLLPMFIOCP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPOMMKBDHFG_LJLLPMFIOCP_OFFSET))(this);
	}

	::System::String* NJCNDBJJCCC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPOMMKBDHFG_NJCNDBJJCCC_OFFSET))(this);
	}

	::System::String* GNKOCDMDLLF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPOMMKBDHFG_GNKOCDMDLLF_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPOMMKBDHFG_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Int32 BHGHOMCEGGC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPOMMKBDHFG_BHGHOMCEGGC_OFFSET))(this);
	}

	/*
	static ::JPOMMKBDHFG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JPOMMKBDHFG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JPOMMKBDHFG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::JPOMMKBDHFG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JPOMMKBDHFG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JPOMMKBDHFG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
