#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NEKJMAKLGJI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x180877B0)
#define NEKJMAKLGJI_CJCOONKABIP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NEKJMAKLGJI_CMDKNODBPJG_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define NEKJMAKLGJI_DCCABFBODFP_OFFSET UNITYSDK_OFFSET(0x79F990)
#define NEKJMAKLGJI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NEKJMAKLGJI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NEKJMAKLGJI_HNGMIHDDECH_OFFSET UNITYSDK_OFFSET(0x796130)
#define NEKJMAKLGJI_JPMCPDJNADC_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define NEKJMAKLGJI_NNOFCCKICMB_OFFSET UNITYSDK_OFFSET(0x79F730)
#define NEKJMAKLGJI_PKAFLIDKBIL_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define NEKJMAKLGJI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NEKJMAKLGJI_TypeDefinitionIndex = 12727;

struct alignas(4) NEKJMAKLGJI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEKJMAKLGJI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NEKJMAKLGJI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* CMDKNODBPJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEKJMAKLGJI_CMDKNODBPJG_OFFSET))(this);
	}

	/*
	::NEKJMAKLGJI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NEKJMAKLGJI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NEKJMAKLGJI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 CJCOONKABIP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NEKJMAKLGJI_CJCOONKABIP_OFFSET))(this);
	}

	::System::Int32 PKAFLIDKBIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NEKJMAKLGJI_PKAFLIDKBIL_OFFSET))(this);
	}

	::System::Int32 NNOFCCKICMB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NEKJMAKLGJI_NNOFCCKICMB_OFFSET))(this);
	}

	::System::Int32 JPMCPDJNADC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NEKJMAKLGJI_JPMCPDJNADC_OFFSET))(this);
	}

	::System::Int32 DCCABFBODFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NEKJMAKLGJI_DCCABFBODFP_OFFSET))(this);
	}

	/*
	static ::NEKJMAKLGJI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NEKJMAKLGJI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NEKJMAKLGJI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 HNGMIHDDECH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NEKJMAKLGJI_HNGMIHDDECH_OFFSET))(this);
	}
};
