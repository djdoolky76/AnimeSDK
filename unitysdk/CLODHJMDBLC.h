#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CLODHJMDBLC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x149DAA70)
#define CLODHJMDBLC_CKNMPIIMECD_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define CLODHJMDBLC_DIONKKOJFEC_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define CLODHJMDBLC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CLODHJMDBLC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CLODHJMDBLC_GNPEKMGCOLH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CLODHJMDBLC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CLODHJMDBLC_TypeDefinitionIndex = 14124;

struct alignas(4) CLODHJMDBLC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLODHJMDBLC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CLODHJMDBLC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CLODHJMDBLC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CLODHJMDBLC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CLODHJMDBLC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::CLODHJMDBLC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CLODHJMDBLC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CLODHJMDBLC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GNPEKMGCOLH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLODHJMDBLC_GNPEKMGCOLH_OFFSET))(this);
	}

	::System::String* DIONKKOJFEC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLODHJMDBLC_DIONKKOJFEC_OFFSET))(this);
	}

	::System::String* CKNMPIIMECD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLODHJMDBLC_CKNMPIIMECD_OFFSET))(this);
	}
};
