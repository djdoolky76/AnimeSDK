#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BJKFCJJAOFN_ADFLKJLCKHC_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define BJKFCJJAOFN_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define BJKFCJJAOFN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17F7BCD0)
#define BJKFCJJAOFN_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BJKFCJJAOFN_ENLHBEHDFAF_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define BJKFCJJAOFN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BJKFCJJAOFN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BJKFCJJAOFN_HLNMHAPKNIL_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define BJKFCJJAOFN_IMDGCHFOCPG_OFFSET UNITYSDK_OFFSET(0x79C250)
#define BJKFCJJAOFN_JFGLGPHJBGE_OFFSET UNITYSDK_OFFSET(0x79B640)
#define BJKFCJJAOFN_LJABLPIPNEJ_OFFSET UNITYSDK_OFFSET(0x79B490)
#define BJKFCJJAOFN_PBBDBNMNIHN_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define BJKFCJJAOFN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BJKFCJJAOFN_TypeDefinitionIndex = 10501;

struct alignas(4) BJKFCJJAOFN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKFCJJAOFN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BJKFCJJAOFN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::BJKFCJJAOFN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BJKFCJJAOFN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BJKFCJJAOFN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 PBBDBNMNIHN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKFCJJAOFN_PBBDBNMNIHN_OFFSET))(this);
	}

	::System::String* ADFLKJLCKHC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKFCJJAOFN_ADFLKJLCKHC_OFFSET))(this);
	}

	::System::String* HLNMHAPKNIL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKFCJJAOFN_HLNMHAPKNIL_OFFSET))(this);
	}

	::System::Int32 LJABLPIPNEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKFCJJAOFN_LJABLPIPNEJ_OFFSET))(this);
	}

	::System::Int32 JFGLGPHJBGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKFCJJAOFN_JFGLGPHJBGE_OFFSET))(this);
	}

	::System::Int32 IMDGCHFOCPG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKFCJJAOFN_IMDGCHFOCPG_OFFSET))(this);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKFCJJAOFN_AFFDDFIPBMK_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKFCJJAOFN_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::BJKFCJJAOFN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BJKFCJJAOFN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BJKFCJJAOFN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ENLHBEHDFAF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKFCJJAOFN_ENLHBEHDFAF_OFFSET))(this);
	}
};
