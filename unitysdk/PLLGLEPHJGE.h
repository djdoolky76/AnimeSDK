#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define PLLGLEPHJGE_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define PLLGLEPHJGE_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PLLGLEPHJGE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PLLGLEPHJGE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PLLGLEPHJGE_GNNAAJKHFBF_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define PLLGLEPHJGE_IFBKMKIGADK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define PLLGLEPHJGE_LEJEBEEKAJO_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define PLLGLEPHJGE_OBHMNCPJNPB_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define PLLGLEPHJGE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PLLGLEPHJGE_TypeDefinitionIndex = 10905;

struct alignas(4) PLLGLEPHJGE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLLGLEPHJGE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PLLGLEPHJGE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 IFBKMKIGADK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLLGLEPHJGE_IFBKMKIGADK_OFFSET))(this);
	}

	::System::Int32 OBHMNCPJNPB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLLGLEPHJGE_OBHMNCPJNPB_OFFSET))(this);
	}

	::System::Boolean LEJEBEEKAJO(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PLLGLEPHJGE_LEJEBEEKAJO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLLGLEPHJGE_AFFDDFIPBMK_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLLGLEPHJGE_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::PLLGLEPHJGE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PLLGLEPHJGE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PLLGLEPHJGE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GNNAAJKHFBF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLLGLEPHJGE_GNNAAJKHFBF_OFFSET))(this);
	}
};
