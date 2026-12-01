#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AODJEDMDLOD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1CF79710)
#define AODJEDMDLOD_DOEGEICCHJF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AODJEDMDLOD_EDLPANDGKAM_OFFSET UNITYSDK_OFFSET(0x7A25B0)
#define AODJEDMDLOD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AODJEDMDLOD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AODJEDMDLOD_LCDPLKKNPMA_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define AODJEDMDLOD_ODEIBJJGJHK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define AODJEDMDLOD_OMNEIEMCMOO_OFFSET UNITYSDK_OFFSET(0x79B490)
#define AODJEDMDLOD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AODJEDMDLOD_TypeDefinitionIndex = 17248;

struct alignas(4) AODJEDMDLOD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AODJEDMDLOD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AODJEDMDLOD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 LCDPLKKNPMA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AODJEDMDLOD_LCDPLKKNPMA_OFFSET))(this);
	}

	::System::String* EDLPANDGKAM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AODJEDMDLOD_EDLPANDGKAM_OFFSET))(this);
	}

	::System::Int32 OMNEIEMCMOO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AODJEDMDLOD_OMNEIEMCMOO_OFFSET))(this);
	}

	/*
	::AODJEDMDLOD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AODJEDMDLOD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AODJEDMDLOD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 DOEGEICCHJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AODJEDMDLOD_DOEGEICCHJF_OFFSET))(this);
	}

	::System::Int32 ODEIBJJGJHK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AODJEDMDLOD_ODEIBJJGJHK_OFFSET))(this);
	}

	/*
	static ::AODJEDMDLOD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 HIDFAFNNBFH, ::System::Int32 OLBNNPBCIOO, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AODJEDMDLOD(*)(::System::Int32, ::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AODJEDMDLOD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, HIDFAFNNBFH, OLBNNPBCIOO, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
