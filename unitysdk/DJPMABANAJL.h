#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DJPMABANAJL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16B345D0)
#define DJPMABANAJL_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DJPMABANAJL_BPMFLNIIIGE_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define DJPMABANAJL_DOEGEICCHJF_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define DJPMABANAJL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DJPMABANAJL_GCFGBFCINKE_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define DJPMABANAJL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DJPMABANAJL_IOFOGCFDGEO_OFFSET UNITYSDK_OFFSET(0x79F910)
#define DJPMABANAJL_JPDDLCJENPO_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DJPMABANAJL_KEHNCKPBGBP_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define DJPMABANAJL_MGMJHPJEPCK_OFFSET UNITYSDK_OFFSET(0x79F990)
#define DJPMABANAJL_MJPCMHGIMKK_OFFSET UNITYSDK_OFFSET(0x79B640)
#define DJPMABANAJL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DJPMABANAJL_TypeDefinitionIndex = 13761;

struct alignas(4) DJPMABANAJL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJPMABANAJL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJPMABANAJL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::DJPMABANAJL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DJPMABANAJL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJPMABANAJL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DJPMABANAJL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DJPMABANAJL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DJPMABANAJL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 JPDDLCJENPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJPMABANAJL_JPDDLCJENPO_OFFSET))(this);
	}

	::System::Int32 GCFGBFCINKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJPMABANAJL_GCFGBFCINKE_OFFSET))(this);
	}

	::System::Int32 MJPCMHGIMKK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJPMABANAJL_MJPCMHGIMKK_OFFSET))(this);
	}

	::System::String* BPMFLNIIIGE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJPMABANAJL_BPMFLNIIIGE_OFFSET))(this);
	}

	::System::Int32 MGMJHPJEPCK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJPMABANAJL_MGMJHPJEPCK_OFFSET))(this);
	}

	::System::Int32 DOEGEICCHJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJPMABANAJL_DOEGEICCHJF_OFFSET))(this);
	}

	::System::String* IOFOGCFDGEO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJPMABANAJL_IOFOGCFDGEO_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJPMABANAJL_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* KEHNCKPBGBP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJPMABANAJL_KEHNCKPBGBP_OFFSET))(this);
	}
};
