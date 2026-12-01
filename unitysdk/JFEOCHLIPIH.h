#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JFEOCHLIPIH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x178210B0)
#define JFEOCHLIPIH_BCCKAAIHGMP_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define JFEOCHLIPIH_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JFEOCHLIPIH_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define JFEOCHLIPIH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JFEOCHLIPIH_GENKGIDMCGJ_OFFSET UNITYSDK_OFFSET(0x796130)
#define JFEOCHLIPIH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JFEOCHLIPIH_HKGMPNJOBCH_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define JFEOCHLIPIH_IJKAMPFKDLJ_OFFSET UNITYSDK_OFFSET(0x79B640)
#define JFEOCHLIPIH_IPKLOLHGFAL_OFFSET UNITYSDK_OFFSET(0x79B490)
#define JFEOCHLIPIH_JFHDMKEGGGN_OFFSET UNITYSDK_OFFSET(0x817060)
#define JFEOCHLIPIH_LGBGIAELGIE_OFFSET UNITYSDK_OFFSET(0x79F990)
#define JFEOCHLIPIH_PAODENCPKPJ_OFFSET UNITYSDK_OFFSET(0x79F730)
#define JFEOCHLIPIH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JFEOCHLIPIH_TypeDefinitionIndex = 11164;

struct alignas(4) JFEOCHLIPIH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFEOCHLIPIH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JFEOCHLIPIH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GENKGIDMCGJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFEOCHLIPIH_GENKGIDMCGJ_OFFSET))(this);
	}

	/*
	static ::JFEOCHLIPIH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::String* GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JFEOCHLIPIH(*)(::System::Int32, ::System::String*, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JFEOCHLIPIH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::JFEOCHLIPIH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JFEOCHLIPIH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JFEOCHLIPIH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 PAODENCPKPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFEOCHLIPIH_PAODENCPKPJ_OFFSET))(this);
	}

	::System::Int32 IJKAMPFKDLJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFEOCHLIPIH_IJKAMPFKDLJ_OFFSET))(this);
	}

	::System::Int32 HKGMPNJOBCH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFEOCHLIPIH_HKGMPNJOBCH_OFFSET))(this);
	}

	::System::Int32 LGBGIAELGIE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFEOCHLIPIH_LGBGIAELGIE_OFFSET))(this);
	}

	::System::Span_1_9011FAD97750D224<::System::Byte> JFHDMKEGGGN()
	{
		return ((::System::Span_1_9011FAD97750D224<::System::Byte>(*)(::PVOID))((::PBYTE)hIl2Cpp + JFEOCHLIPIH_JFHDMKEGGGN_OFFSET))(this);
	}

	::System::Int32 IPKLOLHGFAL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFEOCHLIPIH_IPKLOLHGFAL_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFEOCHLIPIH_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Int32 BCCKAAIHGMP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFEOCHLIPIH_BCCKAAIHGMP_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFEOCHLIPIH_BHPEICEOEGE_OFFSET))(this);
	}
};
