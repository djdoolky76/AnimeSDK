#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NPCBPLHGJDI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18C59610)
#define NPCBPLHGJDI_FFFJIILLFBD_OFFSET UNITYSDK_OFFSET(0x7AAD30)
#define NPCBPLHGJDI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NPCBPLHGJDI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NPCBPLHGJDI_KIEBBDMAFLO_OFFSET UNITYSDK_OFFSET(0x7A8F10)
#define NPCBPLHGJDI_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define NPCBPLHGJDI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NPCBPLHGJDI_TypeDefinitionIndex = 17203;

struct alignas(4) NPCBPLHGJDI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCBPLHGJDI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NPCBPLHGJDI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Span_1_9011FAD97750D224<::System::Byte> FFFJIILLFBD()
	{
		return ((::System::Span_1_9011FAD97750D224<::System::Byte>(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCBPLHGJDI_FFFJIILLFBD_OFFSET))(this);
	}

	::System::String* LKCAOAIGCEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCBPLHGJDI_LKCAOAIGCEE_OFFSET))(this);
	}

	::System::String* KIEBBDMAFLO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCBPLHGJDI_KIEBBDMAFLO_OFFSET))(this);
	}

	/*
	::NPCBPLHGJDI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NPCBPLHGJDI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NPCBPLHGJDI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NPCBPLHGJDI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::String* GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NPCBPLHGJDI(*)(::System::Int32, ::System::String*, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NPCBPLHGJDI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
