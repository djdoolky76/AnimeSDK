#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define MOGIKMDHDCI_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MOGIKMDHDCI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E0C3340)
#define MOGIKMDHDCI_CIHGBCFAKDJ_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define MOGIKMDHDCI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MOGIKMDHDCI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MOGIKMDHDCI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MOGIKMDHDCI_TypeDefinitionIndex = 12061;

struct alignas(4) MOGIKMDHDCI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGIKMDHDCI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MOGIKMDHDCI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::MOGIKMDHDCI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MOGIKMDHDCI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MOGIKMDHDCI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 CIHGBCFAKDJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGIKMDHDCI_CIHGBCFAKDJ_OFFSET))(this);
	}

	/*
	static ::MOGIKMDHDCI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MOGIKMDHDCI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MOGIKMDHDCI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGIKMDHDCI_AFFDDFIPBMK_OFFSET))(this);
	}
};
