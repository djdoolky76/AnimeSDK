#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define ELCGBKCMJND_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ELCGBKCMJND_FMKKFCEJFPL_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define ELCGBKCMJND_GCLCIPFNFID_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ELCGBKCMJND_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ELCGBKCMJND_OEHICOLOPEG_OFFSET UNITYSDK_OFFSET(0x79C250)
#define ELCGBKCMJND___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ELCGBKCMJND_TypeDefinitionIndex = 16452;

struct alignas(4) ELCGBKCMJND
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELCGBKCMJND_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ELCGBKCMJND___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GCLCIPFNFID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ELCGBKCMJND_GCLCIPFNFID_OFFSET))(this);
	}

	/*
	::ELCGBKCMJND FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ELCGBKCMJND(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ELCGBKCMJND_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* FMKKFCEJFPL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELCGBKCMJND_FMKKFCEJFPL_OFFSET))(this);
	}

	::System::Int32 OEHICOLOPEG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ELCGBKCMJND_OEHICOLOPEG_OFFSET))(this);
	}
};
