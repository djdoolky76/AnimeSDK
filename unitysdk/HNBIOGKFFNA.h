#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HNBIOGKFFNA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x176F7330)
#define HNBIOGKFFNA_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HNBIOGKFFNA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HNBIOGKFFNA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HNBIOGKFFNA_INBDCPFKABH_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define HNBIOGKFFNA_PPKKDJFEAPD_OFFSET UNITYSDK_OFFSET(0x79C250)
#define HNBIOGKFFNA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HNBIOGKFFNA_TypeDefinitionIndex = 17983;

struct alignas(4) HNBIOGKFFNA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNBIOGKFFNA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HNBIOGKFFNA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* INBDCPFKABH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNBIOGKFFNA_INBDCPFKABH_OFFSET))(this);
	}

	::System::Int32 PPKKDJFEAPD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNBIOGKFFNA_PPKKDJFEAPD_OFFSET))(this);
	}

	/*
	::HNBIOGKFFNA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HNBIOGKFFNA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HNBIOGKFFNA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HNBIOGKFFNA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HNBIOGKFFNA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HNBIOGKFFNA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNBIOGKFFNA_BHPEICEOEGE_OFFSET))(this);
	}
};
