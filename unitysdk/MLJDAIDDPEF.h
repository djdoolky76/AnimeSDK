#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MLJDAIDDPEF_AEGBLHNMMGO_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define MLJDAIDDPEF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1DA03C90)
#define MLJDAIDDPEF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MLJDAIDDPEF_FAJHCPONHFH_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define MLJDAIDDPEF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MLJDAIDDPEF_FMKNJIHGIJC_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define MLJDAIDDPEF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MLJDAIDDPEF_HOFNNCECBAL_OFFSET UNITYSDK_OFFSET(0x79C250)
#define MLJDAIDDPEF_JIEBNOKOFMA_OFFSET UNITYSDK_OFFSET(0x79B640)
#define MLJDAIDDPEF_KJJMBMJFKGA_OFFSET UNITYSDK_OFFSET(0x79B490)
#define MLJDAIDDPEF_PIKOIEFIDBH_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define MLJDAIDDPEF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MLJDAIDDPEF_TypeDefinitionIndex = 16402;

struct alignas(4) MLJDAIDDPEF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLJDAIDDPEF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MLJDAIDDPEF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* FMKNJIHGIJC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLJDAIDDPEF_FMKNJIHGIJC_OFFSET))(this);
	}

	::System::Int32 PIKOIEFIDBH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLJDAIDDPEF_PIKOIEFIDBH_OFFSET))(this);
	}

	::System::Int32 HOFNNCECBAL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLJDAIDDPEF_HOFNNCECBAL_OFFSET))(this);
	}

	/*
	static ::MLJDAIDDPEF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MLJDAIDDPEF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MLJDAIDDPEF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 JIEBNOKOFMA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLJDAIDDPEF_JIEBNOKOFMA_OFFSET))(this);
	}

	/*
	::MLJDAIDDPEF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MLJDAIDDPEF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MLJDAIDDPEF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 FAJHCPONHFH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLJDAIDDPEF_FAJHCPONHFH_OFFSET))(this);
	}

	::System::Int32 KJJMBMJFKGA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLJDAIDDPEF_KJJMBMJFKGA_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLJDAIDDPEF_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 AEGBLHNMMGO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLJDAIDDPEF_AEGBLHNMMGO_OFFSET))(this);
	}
};
