#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NHLJIMCGMAH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17C67610)
#define NHLJIMCGMAH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NHLJIMCGMAH_GCELPMEDENF_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define NHLJIMCGMAH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NHLJIMCGMAH_ICEABOBDOHD_OFFSET UNITYSDK_OFFSET(0x79B490)
#define NHLJIMCGMAH_KJDLKLJNKJD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define NHLJIMCGMAH_NFBKOPOJJNJ_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NHLJIMCGMAH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NHLJIMCGMAH_TypeDefinitionIndex = 12402;

struct alignas(4) NHLJIMCGMAH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLJIMCGMAH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NHLJIMCGMAH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 KJDLKLJNKJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLJIMCGMAH_KJDLKLJNKJD_OFFSET))(this);
	}

	::System::Int32 NFBKOPOJJNJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLJIMCGMAH_NFBKOPOJJNJ_OFFSET))(this);
	}

	::System::Int32 ICEABOBDOHD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLJIMCGMAH_ICEABOBDOHD_OFFSET))(this);
	}

	/*
	static ::NHLJIMCGMAH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NHLJIMCGMAH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NHLJIMCGMAH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::NHLJIMCGMAH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NHLJIMCGMAH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NHLJIMCGMAH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* GCELPMEDENF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLJIMCGMAH_GCELPMEDENF_OFFSET))(this);
	}
};
