#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define DILMHJJBCLP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1A6B5040)
#define DILMHJJBCLP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DILMHJJBCLP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DILMHJJBCLP_KBCMNCAAEPE_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define DILMHJJBCLP_OEDHLNLMOED_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DILMHJJBCLP_OOCEEKEMOJE_OFFSET UNITYSDK_OFFSET(0x79C250)
#define DILMHJJBCLP_PMOBEBJBFBE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DILMHJJBCLP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DILMHJJBCLP_TypeDefinitionIndex = 16872;

struct alignas(4) DILMHJJBCLP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DILMHJJBCLP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DILMHJJBCLP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 KBCMNCAAEPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DILMHJJBCLP_KBCMNCAAEPE_OFFSET))(this);
	}

	/*
	::DILMHJJBCLP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DILMHJJBCLP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DILMHJJBCLP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 PMOBEBJBFBE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DILMHJJBCLP_PMOBEBJBFBE_OFFSET))(this);
	}

	::System::Int32 OOCEEKEMOJE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DILMHJJBCLP_OOCEEKEMOJE_OFFSET))(this);
	}

	/*
	static ::DILMHJJBCLP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DILMHJJBCLP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DILMHJJBCLP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 OEDHLNLMOED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DILMHJJBCLP_OEDHLNLMOED_OFFSET))(this);
	}
};
