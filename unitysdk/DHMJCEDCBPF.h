#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DHMJCEDCBPF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DHMJCEDCBPF_CCDOGPLCGJH_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define DHMJCEDCBPF_FCPLCIMGFNI_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define DHMJCEDCBPF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DHMJCEDCBPF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DHMJCEDCBPF_GNILMBKFCEK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DHMJCEDCBPF_HBDPOJCHONL_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define DHMJCEDCBPF_IOJFMMKEEIO_OFFSET UNITYSDK_OFFSET(0x79B640)
#define DHMJCEDCBPF_NAHPPKPIKPG_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define DHMJCEDCBPF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DHMJCEDCBPF_TypeDefinitionIndex = 11166;

struct alignas(4) DHMJCEDCBPF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHMJCEDCBPF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DHMJCEDCBPF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 FCPLCIMGFNI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHMJCEDCBPF_FCPLCIMGFNI_OFFSET))(this);
	}

	/*
	::DHMJCEDCBPF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DHMJCEDCBPF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DHMJCEDCBPF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GNILMBKFCEK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHMJCEDCBPF_GNILMBKFCEK_OFFSET))(this);
	}

	::System::String* CCDOGPLCGJH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHMJCEDCBPF_CCDOGPLCGJH_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHMJCEDCBPF_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* HBDPOJCHONL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHMJCEDCBPF_HBDPOJCHONL_OFFSET))(this);
	}

	::System::String* NAHPPKPIKPG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHMJCEDCBPF_NAHPPKPIKPG_OFFSET))(this);
	}

	::System::Int32 IOJFMMKEEIO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHMJCEDCBPF_IOJFMMKEEIO_OFFSET))(this);
	}
};
