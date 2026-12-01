#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define PJCNCAJGODK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1BBA5660)
#define PJCNCAJGODK_ECOCDHCKMHP_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define PJCNCAJGODK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PJCNCAJGODK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PJCNCAJGODK_MBGKILPONEB_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PJCNCAJGODK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PJCNCAJGODK_TypeDefinitionIndex = 14591;

struct alignas(4) PJCNCAJGODK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJCNCAJGODK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PJCNCAJGODK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ECOCDHCKMHP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJCNCAJGODK_ECOCDHCKMHP_OFFSET))(this);
	}

	::System::Int32 MBGKILPONEB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJCNCAJGODK_MBGKILPONEB_OFFSET))(this);
	}

	/*
	static ::PJCNCAJGODK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PJCNCAJGODK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PJCNCAJGODK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::PJCNCAJGODK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PJCNCAJGODK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PJCNCAJGODK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
