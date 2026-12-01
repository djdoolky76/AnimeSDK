#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IFKPIEMDPKA_AIMMICKBMAA_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IFKPIEMDPKA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x158B1740)
#define IFKPIEMDPKA_CCDOGPLCGJH_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define IFKPIEMDPKA_DJEKHLIBMDN_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define IFKPIEMDPKA_EDGAENOKEOC_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define IFKPIEMDPKA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IFKPIEMDPKA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IFKPIEMDPKA_MGJICODJCNC_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define IFKPIEMDPKA_PKMGGBPHJDO_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define IFKPIEMDPKA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IFKPIEMDPKA_TypeDefinitionIndex = 10609;

struct alignas(4) IFKPIEMDPKA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFKPIEMDPKA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IFKPIEMDPKA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* CCDOGPLCGJH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFKPIEMDPKA_CCDOGPLCGJH_OFFSET))(this);
	}

	/*
	::IFKPIEMDPKA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IFKPIEMDPKA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IFKPIEMDPKA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* DJEKHLIBMDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFKPIEMDPKA_DJEKHLIBMDN_OFFSET))(this);
	}

	::System::String* PKMGGBPHJDO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFKPIEMDPKA_PKMGGBPHJDO_OFFSET))(this);
	}

	/*
	static ::IFKPIEMDPKA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IFKPIEMDPKA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IFKPIEMDPKA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* MGJICODJCNC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFKPIEMDPKA_MGJICODJCNC_OFFSET))(this);
	}

	::System::Int32 EDGAENOKEOC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFKPIEMDPKA_EDGAENOKEOC_OFFSET))(this);
	}

	::System::Int32 AIMMICKBMAA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFKPIEMDPKA_AIMMICKBMAA_OFFSET))(this);
	}
};
