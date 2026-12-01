#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MNJOIKPCNLK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D7ECEE0)
#define MNJOIKPCNLK_BJIGIGMNJJB_OFFSET UNITYSDK_OFFSET(0x7A8CA0)
#define MNJOIKPCNLK_BLOOBHGPEBA_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define MNJOIKPCNLK_CEMOMOHKBGF_OFFSET UNITYSDK_OFFSET(0x79F730)
#define MNJOIKPCNLK_CPBNODCLEGL_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define MNJOIKPCNLK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MNJOIKPCNLK_GEIBEFKMKPK_OFFSET UNITYSDK_OFFSET(0x7A8C50)
#define MNJOIKPCNLK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MNJOIKPCNLK_HBNPINPLCGD_OFFSET UNITYSDK_OFFSET(0x79E4B0)
#define MNJOIKPCNLK_JPDDLCJENPO_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define MNJOIKPCNLK_LDKFDNDGLHB_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define MNJOIKPCNLK_MGDCJJNOGAN_OFFSET UNITYSDK_OFFSET(0x79C140)
#define MNJOIKPCNLK_PDGJDPNMPHC_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MNJOIKPCNLK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MNJOIKPCNLK_TypeDefinitionIndex = 17814;

struct alignas(4) MNJOIKPCNLK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNJOIKPCNLK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MNJOIKPCNLK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::MNJOIKPCNLK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MNJOIKPCNLK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MNJOIKPCNLK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 CEMOMOHKBGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNJOIKPCNLK_CEMOMOHKBGF_OFFSET))(this);
	}

	::System::Int32 BJIGIGMNJJB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNJOIKPCNLK_BJIGIGMNJJB_OFFSET))(this);
	}

	::System::Int32 GEIBEFKMKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNJOIKPCNLK_GEIBEFKMKPK_OFFSET))(this);
	}

	::System::Int32 PDGJDPNMPHC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNJOIKPCNLK_PDGJDPNMPHC_OFFSET))(this);
	}

	::System::Int32 JPDDLCJENPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNJOIKPCNLK_JPDDLCJENPO_OFFSET))(this);
	}

	::System::String* HBNPINPLCGD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNJOIKPCNLK_HBNPINPLCGD_OFFSET))(this);
	}

	::System::String* CPBNODCLEGL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNJOIKPCNLK_CPBNODCLEGL_OFFSET))(this);
	}

	::System::String* LDKFDNDGLHB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNJOIKPCNLK_LDKFDNDGLHB_OFFSET))(this);
	}

	::System::Int32 MGDCJJNOGAN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNJOIKPCNLK_MGDCJJNOGAN_OFFSET))(this);
	}

	/*
	::MNJOIKPCNLK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MNJOIKPCNLK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MNJOIKPCNLK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BLOOBHGPEBA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNJOIKPCNLK_BLOOBHGPEBA_OFFSET))(this);
	}
};
