#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define OPNKDCIBPOL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1AB90600)
#define OPNKDCIBPOL_DOFIKGNOEDD_OFFSET UNITYSDK_OFFSET(0x79B640)
#define OPNKDCIBPOL_FIKFNILHINM_OFFSET UNITYSDK_OFFSET(0x79C250)
#define OPNKDCIBPOL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OPNKDCIBPOL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OPNKDCIBPOL_HBAKBHKPAOJ_OFFSET UNITYSDK_OFFSET(0x79EF10)
#define OPNKDCIBPOL_NIMKGFNFDBJ_OFFSET UNITYSDK_OFFSET(0x79B490)
#define OPNKDCIBPOL_OBMDFLGFEAJ_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OPNKDCIBPOL_OCBCGKCHONN_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define OPNKDCIBPOL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OPNKDCIBPOL_TypeDefinitionIndex = 13864;

struct alignas(4) OPNKDCIBPOL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPNKDCIBPOL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OPNKDCIBPOL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Single HBAKBHKPAOJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OPNKDCIBPOL_HBAKBHKPAOJ_OFFSET))(this);
	}

	::System::Int32 FIKFNILHINM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPNKDCIBPOL_FIKFNILHINM_OFFSET))(this);
	}

	::System::Int32 OBMDFLGFEAJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPNKDCIBPOL_OBMDFLGFEAJ_OFFSET))(this);
	}

	/*
	::OPNKDCIBPOL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OPNKDCIBPOL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OPNKDCIBPOL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NIMKGFNFDBJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPNKDCIBPOL_NIMKGFNFDBJ_OFFSET))(this);
	}

	::System::Int32 DOFIKGNOEDD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPNKDCIBPOL_DOFIKGNOEDD_OFFSET))(this);
	}

	/*
	static ::OPNKDCIBPOL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OPNKDCIBPOL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OPNKDCIBPOL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 OCBCGKCHONN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPNKDCIBPOL_OCBCGKCHONN_OFFSET))(this);
	}
};
