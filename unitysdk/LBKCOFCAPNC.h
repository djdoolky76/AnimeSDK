#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LBKCOFCAPNC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16968CB0)
#define LBKCOFCAPNC_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LBKCOFCAPNC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LBKCOFCAPNC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LBKCOFCAPNC_LLDPKMMDCCC_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define LBKCOFCAPNC_MNBILEBLJPN_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define LBKCOFCAPNC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LBKCOFCAPNC_TypeDefinitionIndex = 13185;

struct alignas(4) LBKCOFCAPNC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBKCOFCAPNC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LBKCOFCAPNC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::LBKCOFCAPNC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LBKCOFCAPNC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LBKCOFCAPNC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBKCOFCAPNC_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* MNBILEBLJPN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBKCOFCAPNC_MNBILEBLJPN_OFFSET))(this);
	}

	/*
	static ::LBKCOFCAPNC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LBKCOFCAPNC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LBKCOFCAPNC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 LLDPKMMDCCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBKCOFCAPNC_LLDPKMMDCCC_OFFSET))(this);
	}
};
