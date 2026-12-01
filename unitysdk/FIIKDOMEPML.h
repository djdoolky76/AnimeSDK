#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FIIKDOMEPML_AMPODLDPNHD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define FIIKDOMEPML_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FIIKDOMEPML_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FIIKDOMEPML_IEIAIINEAIA_OFFSET UNITYSDK_OFFSET(0x79B640)
#define FIIKDOMEPML_NCAMEMINNBH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FIIKDOMEPML_NEJKFAGIJFP_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define FIIKDOMEPML___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FIIKDOMEPML_TypeDefinitionIndex = 14822;

struct alignas(4) FIIKDOMEPML
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIIKDOMEPML_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FIIKDOMEPML___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::FIIKDOMEPML FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FIIKDOMEPML(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FIIKDOMEPML_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NCAMEMINNBH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FIIKDOMEPML_NCAMEMINNBH_OFFSET))(this);
	}

	::System::Int32 AMPODLDPNHD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FIIKDOMEPML_AMPODLDPNHD_OFFSET))(this);
	}

	::System::String* NEJKFAGIJFP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIIKDOMEPML_NEJKFAGIJFP_OFFSET))(this);
	}

	::System::Int32 IEIAIINEAIA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FIIKDOMEPML_IEIAIINEAIA_OFFSET))(this);
	}
};
