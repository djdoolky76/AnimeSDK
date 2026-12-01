#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define JBPHLFFLPMA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x14560060)
#define JBPHLFFLPMA_DIPAPANPNIL_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JBPHLFFLPMA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JBPHLFFLPMA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JBPHLFFLPMA_MBOHLJPBKMN_OFFSET UNITYSDK_OFFSET(0x79C250)
#define JBPHLFFLPMA_OPFBDKBOOOH_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define JBPHLFFLPMA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JBPHLFFLPMA_TypeDefinitionIndex = 15915;

struct alignas(4) JBPHLFFLPMA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBPHLFFLPMA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBPHLFFLPMA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 DIPAPANPNIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBPHLFFLPMA_DIPAPANPNIL_OFFSET))(this);
	}

	::System::Int32 OPFBDKBOOOH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBPHLFFLPMA_OPFBDKBOOOH_OFFSET))(this);
	}

	::System::Int32 MBOHLJPBKMN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBPHLFFLPMA_MBOHLJPBKMN_OFFSET))(this);
	}

	/*
	::JBPHLFFLPMA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JBPHLFFLPMA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBPHLFFLPMA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::JBPHLFFLPMA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JBPHLFFLPMA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JBPHLFFLPMA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
