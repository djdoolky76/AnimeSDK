#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CGBALLMAIHO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x19026840)
#define CGBALLMAIHO_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CGBALLMAIHO_ENCEKOMNNPN_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define CGBALLMAIHO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CGBALLMAIHO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CGBALLMAIHO_HPILKABJEAF_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define CGBALLMAIHO_HPKLKCNLNIA_OFFSET UNITYSDK_OFFSET(0x79F390)
#define CGBALLMAIHO_MAHNFHJMEFD_OFFSET UNITYSDK_OFFSET(0x7A9A10)
#define CGBALLMAIHO_NINNPMIBLDB_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define CGBALLMAIHO_NKKDNHNEOHJ_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define CGBALLMAIHO_OMNNIPFLBGG_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define CGBALLMAIHO_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x79B490)
#define CGBALLMAIHO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CGBALLMAIHO_TypeDefinitionIndex = 13767;

struct alignas(4) CGBALLMAIHO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGBALLMAIHO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CGBALLMAIHO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::CGBALLMAIHO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CGBALLMAIHO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CGBALLMAIHO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CGBALLMAIHO_PBNLNLFPBHJ_OFFSET))(this);
	}

	::System::Int32 NINNPMIBLDB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CGBALLMAIHO_NINNPMIBLDB_OFFSET))(this);
	}

	::System::Int32 NKKDNHNEOHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CGBALLMAIHO_NKKDNHNEOHJ_OFFSET))(this);
	}

	::System::Boolean MAHNFHJMEFD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CGBALLMAIHO_MAHNFHJMEFD_OFFSET))(this);
	}

	::System::Int32 OMNNIPFLBGG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CGBALLMAIHO_OMNNIPFLBGG_OFFSET))(this);
	}

	::System::Int32 HPILKABJEAF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CGBALLMAIHO_HPILKABJEAF_OFFSET))(this);
	}

	::System::String* HPKLKCNLNIA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGBALLMAIHO_HPKLKCNLNIA_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CGBALLMAIHO_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::CGBALLMAIHO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CGBALLMAIHO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CGBALLMAIHO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* ENCEKOMNNPN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGBALLMAIHO_ENCEKOMNNPN_OFFSET))(this);
	}
};
