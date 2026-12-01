#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define LOMOEFJIMHN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18077110)
#define LOMOEFJIMHN_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LOMOEFJIMHN_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define LOMOEFJIMHN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LOMOEFJIMHN_FNGDFMIIJED_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define LOMOEFJIMHN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LOMOEFJIMHN_JKNDGOAENIC_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define LOMOEFJIMHN_MNFJEFDPJAF_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define LOMOEFJIMHN_OFLNFBEJKFA_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define LOMOEFJIMHN_OPFDMNNLPEF_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define LOMOEFJIMHN_PCHNEIJPCEF_OFFSET UNITYSDK_OFFSET(0x79B4E0)
#define LOMOEFJIMHN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LOMOEFJIMHN_TypeDefinitionIndex = 16847;

struct alignas(4) LOMOEFJIMHN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOMOEFJIMHN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LOMOEFJIMHN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::LOMOEFJIMHN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LOMOEFJIMHN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LOMOEFJIMHN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 JKNDGOAENIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOMOEFJIMHN_JKNDGOAENIC_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOMOEFJIMHN_ELNBPOACCMK_OFFSET))(this);
	}

	/*
	::LOMOEFJIMHN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LOMOEFJIMHN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LOMOEFJIMHN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean PCHNEIJPCEF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LOMOEFJIMHN_PCHNEIJPCEF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 OFLNFBEJKFA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOMOEFJIMHN_OFLNFBEJKFA_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOMOEFJIMHN_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 FNGDFMIIJED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOMOEFJIMHN_FNGDFMIIJED_OFFSET))(this);
	}

	::System::Int32 MNFJEFDPJAF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOMOEFJIMHN_MNFJEFDPJAF_OFFSET))(this);
	}

	::System::Int32 OPFDMNNLPEF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOMOEFJIMHN_OPFDMNNLPEF_OFFSET))(this);
	}
};
