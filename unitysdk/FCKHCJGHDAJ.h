#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FCKHCJGHDAJ_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x174FA7D0)
#define FCKHCJGHDAJ_CCKJHNLJLNL_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define FCKHCJGHDAJ_DFDOANMLGNH_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define FCKHCJGHDAJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FCKHCJGHDAJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FCKHCJGHDAJ_KHJIFCDKGNK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define FCKHCJGHDAJ_MEPEKFOAPHP_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define FCKHCJGHDAJ_NOFPKEMFBAA_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define FCKHCJGHDAJ_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FCKHCJGHDAJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FCKHCJGHDAJ_TypeDefinitionIndex = 10420;

struct alignas(4) FCKHCJGHDAJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKHCJGHDAJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FCKHCJGHDAJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* NOFPKEMFBAA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKHCJGHDAJ_NOFPKEMFBAA_OFFSET))(this);
	}

	/*
	::FCKHCJGHDAJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FCKHCJGHDAJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FCKHCJGHDAJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 KHJIFCDKGNK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKHCJGHDAJ_KHJIFCDKGNK_OFFSET))(this);
	}

	::System::String* MEPEKFOAPHP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKHCJGHDAJ_MEPEKFOAPHP_OFFSET))(this);
	}

	/*
	static ::FCKHCJGHDAJ AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FCKHCJGHDAJ(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FCKHCJGHDAJ_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* CCKJHNLJLNL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKHCJGHDAJ_CCKJHNLJLNL_OFFSET))(this);
	}

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKHCJGHDAJ_OOKEEBOKIJF_OFFSET))(this);
	}

	::System::Int32 DFDOANMLGNH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKHCJGHDAJ_DFDOANMLGNH_OFFSET))(this);
	}
};
