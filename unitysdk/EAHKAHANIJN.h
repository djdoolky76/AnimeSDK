#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EAHKAHANIJN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1529A450)
#define EAHKAHANIJN_ELOPFCDBNAC_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define EAHKAHANIJN_FAKOCGOBJOK_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define EAHKAHANIJN_FAPDACBHNCM_OFFSET UNITYSDK_OFFSET(0x79C250)
#define EAHKAHANIJN_FCNAGNHIEFO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EAHKAHANIJN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EAHKAHANIJN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EAHKAHANIJN_HAMLJKDNGHN_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define EAHKAHANIJN_IKNCKMAJCOK_OFFSET UNITYSDK_OFFSET(0x79B490)
#define EAHKAHANIJN_MGPDPAJOCFC_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define EAHKAHANIJN_NKEAFIEGIKD_OFFSET UNITYSDK_OFFSET(0x79F990)
#define EAHKAHANIJN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EAHKAHANIJN_TypeDefinitionIndex = 10064;

struct alignas(4) EAHKAHANIJN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAHKAHANIJN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EAHKAHANIJN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* FAKOCGOBJOK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAHKAHANIJN_FAKOCGOBJOK_OFFSET))(this);
	}

	::System::Int32 MGPDPAJOCFC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EAHKAHANIJN_MGPDPAJOCFC_OFFSET))(this);
	}

	::System::Int32 FCNAGNHIEFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EAHKAHANIJN_FCNAGNHIEFO_OFFSET))(this);
	}

	/*
	::EAHKAHANIJN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EAHKAHANIJN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EAHKAHANIJN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::EAHKAHANIJN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EAHKAHANIJN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EAHKAHANIJN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* ELOPFCDBNAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAHKAHANIJN_ELOPFCDBNAC_OFFSET))(this);
	}

	::System::Int32 IKNCKMAJCOK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EAHKAHANIJN_IKNCKMAJCOK_OFFSET))(this);
	}

	::System::Int32 NKEAFIEGIKD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EAHKAHANIJN_NKEAFIEGIKD_OFFSET))(this);
	}

	::System::Int32 FAPDACBHNCM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EAHKAHANIJN_FAPDACBHNCM_OFFSET))(this);
	}

	::System::String* HAMLJKDNGHN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAHKAHANIJN_HAMLJKDNGHN_OFFSET))(this);
	}
};
