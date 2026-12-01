#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BGDEMCAOCGI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16892120)
#define BGDEMCAOCGI_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BGDEMCAOCGI_CDNIJIGIPDI_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define BGDEMCAOCGI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BGDEMCAOCGI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BGDEMCAOCGI_HKGMPNJOBCH_OFFSET UNITYSDK_OFFSET(0x79C250)
#define BGDEMCAOCGI_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define BGDEMCAOCGI_LKMMDLCCMFL_OFFSET UNITYSDK_OFFSET(0x79B490)
#define BGDEMCAOCGI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BGDEMCAOCGI_TypeDefinitionIndex = 9954;

struct alignas(4) BGDEMCAOCGI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGDEMCAOCGI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BGDEMCAOCGI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 HKGMPNJOBCH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGDEMCAOCGI_HKGMPNJOBCH_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGDEMCAOCGI_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 LKMMDLCCMFL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGDEMCAOCGI_LKMMDLCCMFL_OFFSET))(this);
	}

	/*
	::BGDEMCAOCGI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BGDEMCAOCGI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BGDEMCAOCGI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGDEMCAOCGI_KKEIOLLBCJM_OFFSET))(this);
	}

	/*
	static ::BGDEMCAOCGI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BGDEMCAOCGI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BGDEMCAOCGI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* CDNIJIGIPDI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGDEMCAOCGI_CDNIJIGIPDI_OFFSET))(this);
	}
};
