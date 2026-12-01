#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define EKNOOJCJDBK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16D0FDB0)
#define EKNOOJCJDBK_APPNCOEGHNA_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define EKNOOJCJDBK_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EKNOOJCJDBK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EKNOOJCJDBK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EKNOOJCJDBK_MHIHDLJCNKA_OFFSET UNITYSDK_OFFSET(0x7A9A10)
#define EKNOOJCJDBK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EKNOOJCJDBK_TypeDefinitionIndex = 12945;

struct alignas(4) EKNOOJCJDBK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKNOOJCJDBK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EKNOOJCJDBK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean MHIHDLJCNKA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EKNOOJCJDBK_MHIHDLJCNKA_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKNOOJCJDBK_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::EKNOOJCJDBK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EKNOOJCJDBK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EKNOOJCJDBK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 APPNCOEGHNA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKNOOJCJDBK_APPNCOEGHNA_OFFSET))(this);
	}

	/*
	static ::EKNOOJCJDBK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EKNOOJCJDBK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EKNOOJCJDBK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
