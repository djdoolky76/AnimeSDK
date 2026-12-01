#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define PBJJAOGCILK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1AB93C90)
#define PBJJAOGCILK_DGECNAJEEND_OFFSET UNITYSDK_OFFSET(0x79C250)
#define PBJJAOGCILK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PBJJAOGCILK_GEBDBNNNLDH_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define PBJJAOGCILK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PBJJAOGCILK_KNJDNDKOMCB_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PBJJAOGCILK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PBJJAOGCILK_TypeDefinitionIndex = 13076;

struct alignas(4) PBJJAOGCILK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBJJAOGCILK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PBJJAOGCILK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GEBDBNNNLDH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBJJAOGCILK_GEBDBNNNLDH_OFFSET))(this);
	}

	/*
	static ::PBJJAOGCILK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PBJJAOGCILK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PBJJAOGCILK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::PBJJAOGCILK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PBJJAOGCILK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PBJJAOGCILK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 KNJDNDKOMCB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBJJAOGCILK_KNJDNDKOMCB_OFFSET))(this);
	}

	::System::Int32 DGECNAJEEND()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBJJAOGCILK_DGECNAJEEND_OFFSET))(this);
	}
};
