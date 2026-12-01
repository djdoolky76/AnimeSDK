#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DDMBKMGINAM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16CF88D0)
#define DDMBKMGINAM_DNBOGAMNGLJ_OFFSET UNITYSDK_OFFSET(0x79F910)
#define DDMBKMGINAM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DDMBKMGINAM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DDMBKMGINAM_GMOFGGHJDJK_OFFSET UNITYSDK_OFFSET(0x7A71E0)
#define DDMBKMGINAM_IDMHIMCEDEL_OFFSET UNITYSDK_OFFSET(0x79B690)
#define DDMBKMGINAM_INPEFCCICIP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DDMBKMGINAM_JGDCGPDFIJM_OFFSET UNITYSDK_OFFSET(0x79C250)
#define DDMBKMGINAM_NPLBKPBLNKL_OFFSET UNITYSDK_OFFSET(0x7E27B0)
#define DDMBKMGINAM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DDMBKMGINAM_TypeDefinitionIndex = 11210;

struct alignas(4) DDMBKMGINAM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDMBKMGINAM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDMBKMGINAM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IDMHIMCEDEL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DDMBKMGINAM_IDMHIMCEDEL_OFFSET))(this);
	}

	/*
	static ::DDMBKMGINAM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DDMBKMGINAM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DDMBKMGINAM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 INPEFCCICIP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDMBKMGINAM_INPEFCCICIP_OFFSET))(this);
	}

	/*
	::DDMBKMGINAM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DDMBKMGINAM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDMBKMGINAM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean GMOFGGHJDJK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DDMBKMGINAM_GMOFGGHJDJK_OFFSET))(this);
	}

	::System::Int32 JGDCGPDFIJM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDMBKMGINAM_JGDCGPDFIJM_OFFSET))(this);
	}

	::System::Boolean NPLBKPBLNKL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DDMBKMGINAM_NPLBKPBLNKL_OFFSET))(this);
	}

	::System::String* DNBOGAMNGLJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDMBKMGINAM_DNBOGAMNGLJ_OFFSET))(this);
	}
};
