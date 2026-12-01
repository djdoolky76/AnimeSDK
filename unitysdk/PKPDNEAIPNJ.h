#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PKPDNEAIPNJ_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1F164F80)
#define PKPDNEAIPNJ_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PKPDNEAIPNJ_BOPNLKPMIHO_OFFSET UNITYSDK_OFFSET(0x79C250)
#define PKPDNEAIPNJ_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define PKPDNEAIPNJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PKPDNEAIPNJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PKPDNEAIPNJ_JPDDLCJENPO_OFFSET UNITYSDK_OFFSET(0x79B490)
#define PKPDNEAIPNJ_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define PKPDNEAIPNJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PKPDNEAIPNJ_TypeDefinitionIndex = 16314;

struct alignas(4) PKPDNEAIPNJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKPDNEAIPNJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PKPDNEAIPNJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::PKPDNEAIPNJ AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PKPDNEAIPNJ(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PKPDNEAIPNJ_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::PKPDNEAIPNJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PKPDNEAIPNJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PKPDNEAIPNJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 JPDDLCJENPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKPDNEAIPNJ_JPDDLCJENPO_OFFSET))(this);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKPDNEAIPNJ_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKPDNEAIPNJ_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Int32 BOPNLKPMIHO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKPDNEAIPNJ_BOPNLKPMIHO_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKPDNEAIPNJ_BHPEICEOEGE_OFFSET))(this);
	}
};
