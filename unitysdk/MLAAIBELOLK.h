#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MLAAIBELOLK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18C40180)
#define MLAAIBELOLK_BLAINJGPDNI_OFFSET UNITYSDK_OFFSET(0x857A40)
#define MLAAIBELOLK_EICNIBFJENB_OFFSET UNITYSDK_OFFSET(0x79C250)
#define MLAAIBELOLK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MLAAIBELOLK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MLAAIBELOLK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MLAAIBELOLK_TypeDefinitionIndex = 10453;

struct alignas(4) MLAAIBELOLK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLAAIBELOLK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MLAAIBELOLK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::MLAAIBELOLK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::String* GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MLAAIBELOLK(*)(::System::Int32, ::System::String*, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MLAAIBELOLK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 EICNIBFJENB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLAAIBELOLK_EICNIBFJENB_OFFSET))(this);
	}

	::System::Span_1_9011FAD97750D224<::System::Byte> BLAINJGPDNI()
	{
		return ((::System::Span_1_9011FAD97750D224<::System::Byte>(*)(::PVOID))((::PBYTE)hIl2Cpp + MLAAIBELOLK_BLAINJGPDNI_OFFSET))(this);
	}

	/*
	::MLAAIBELOLK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MLAAIBELOLK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MLAAIBELOLK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
