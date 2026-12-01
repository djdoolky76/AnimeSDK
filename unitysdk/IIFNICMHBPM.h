#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IIFNICMHBPM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1495A220)
#define IIFNICMHBPM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IIFNICMHBPM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IIFNICMHBPM_HCAJHMHNIEM_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IIFNICMHBPM_IMABMMBEGFB_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define IIFNICMHBPM_NODKMFJOPGC_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define IIFNICMHBPM_PGABEAHHDLI_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define IIFNICMHBPM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IIFNICMHBPM_TypeDefinitionIndex = 13659;

struct alignas(4) IIFNICMHBPM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIFNICMHBPM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IIFNICMHBPM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::IIFNICMHBPM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IIFNICMHBPM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IIFNICMHBPM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* NODKMFJOPGC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIFNICMHBPM_NODKMFJOPGC_OFFSET))(this);
	}

	::System::String* IMABMMBEGFB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIFNICMHBPM_IMABMMBEGFB_OFFSET))(this);
	}

	::System::String* PGABEAHHDLI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIFNICMHBPM_PGABEAHHDLI_OFFSET))(this);
	}

	::System::Int32 HCAJHMHNIEM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIFNICMHBPM_HCAJHMHNIEM_OFFSET))(this);
	}

	/*
	static ::IIFNICMHBPM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IIFNICMHBPM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IIFNICMHBPM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
