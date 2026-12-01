#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CNADIDJCDHJ_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1933B080)
#define CNADIDJCDHJ_EBCBOCJMMAM_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define CNADIDJCDHJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CNADIDJCDHJ_GDAHGDNNKIK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CNADIDJCDHJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CNADIDJCDHJ_HABMNJBCMPD_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define CNADIDJCDHJ_IMEMMKGGPPA_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define CNADIDJCDHJ_LAHHCAMPHFK_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define CNADIDJCDHJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CNADIDJCDHJ_TypeDefinitionIndex = 15671;

struct alignas(4) CNADIDJCDHJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNADIDJCDHJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CNADIDJCDHJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* EBCBOCJMMAM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNADIDJCDHJ_EBCBOCJMMAM_OFFSET))(this);
	}

	::System::String* HABMNJBCMPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNADIDJCDHJ_HABMNJBCMPD_OFFSET))(this);
	}

	/*
	::CNADIDJCDHJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CNADIDJCDHJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CNADIDJCDHJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* IMEMMKGGPPA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNADIDJCDHJ_IMEMMKGGPPA_OFFSET))(this);
	}

	::System::Int32 GDAHGDNNKIK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNADIDJCDHJ_GDAHGDNNKIK_OFFSET))(this);
	}

	/*
	static ::CNADIDJCDHJ AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CNADIDJCDHJ(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CNADIDJCDHJ_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* LAHHCAMPHFK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNADIDJCDHJ_LAHHCAMPHFK_OFFSET))(this);
	}
};
