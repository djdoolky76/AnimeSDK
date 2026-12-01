#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define HFGAGNHJDHP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1780CBA0)
#define HFGAGNHJDHP_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HFGAGNHJDHP_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79B490)
#define HFGAGNHJDHP_ENPCLGOIHKC_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define HFGAGNHJDHP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HFGAGNHJDHP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HFGAGNHJDHP_NLGIFPDHDAM_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define HFGAGNHJDHP_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x79B640)
#define HFGAGNHJDHP_PLJFNBNIHMN_OFFSET UNITYSDK_OFFSET(0x79B690)
#define HFGAGNHJDHP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HFGAGNHJDHP_TypeDefinitionIndex = 10161;

struct alignas(4) HFGAGNHJDHP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFGAGNHJDHP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HFGAGNHJDHP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFGAGNHJDHP_PBNLNLFPBHJ_OFFSET))(this);
	}

	::System::Boolean PLJFNBNIHMN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HFGAGNHJDHP_PLJFNBNIHMN_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFGAGNHJDHP_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::HFGAGNHJDHP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HFGAGNHJDHP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HFGAGNHJDHP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 NLGIFPDHDAM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFGAGNHJDHP_NLGIFPDHDAM_OFFSET))(this);
	}

	::System::Int32 ENPCLGOIHKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFGAGNHJDHP_ENPCLGOIHKC_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFGAGNHJDHP_ELNBPOACCMK_OFFSET))(this);
	}

	/*
	::HFGAGNHJDHP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HFGAGNHJDHP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HFGAGNHJDHP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
