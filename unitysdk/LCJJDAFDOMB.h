#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LCJJDAFDOMB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17C47170)
#define LCJJDAFDOMB_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LCJJDAFDOMB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LCJJDAFDOMB_GEBIIEGKAME_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define LCJJDAFDOMB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LCJJDAFDOMB_KFJNAAJCOFP_OFFSET UNITYSDK_OFFSET(0x79B490)
#define LCJJDAFDOMB_KPCNNLHLGLO_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define LCJJDAFDOMB_LMBLEEGOEIP_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define LCJJDAFDOMB_PONPDCNBELG_OFFSET UNITYSDK_OFFSET(0x7B6A00)
#define LCJJDAFDOMB_PPEGPNHGOOK_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define LCJJDAFDOMB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LCJJDAFDOMB_TypeDefinitionIndex = 9401;

struct alignas(4) LCJJDAFDOMB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCJJDAFDOMB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LCJJDAFDOMB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean PONPDCNBELG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LCJJDAFDOMB_PONPDCNBELG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* GEBIIEGKAME()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCJJDAFDOMB_GEBIIEGKAME_OFFSET))(this);
	}

	::System::Int32 LMBLEEGOEIP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCJJDAFDOMB_LMBLEEGOEIP_OFFSET))(this);
	}

	::System::String* PPEGPNHGOOK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCJJDAFDOMB_PPEGPNHGOOK_OFFSET))(this);
	}

	::System::Int32 KFJNAAJCOFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCJJDAFDOMB_KFJNAAJCOFP_OFFSET))(this);
	}

	/*
	static ::LCJJDAFDOMB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LCJJDAFDOMB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LCJJDAFDOMB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCJJDAFDOMB_BFNCIKBAHGH_OFFSET))(this);
	}

	/*
	::LCJJDAFDOMB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LCJJDAFDOMB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LCJJDAFDOMB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* KPCNNLHLGLO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCJJDAFDOMB_KPCNNLHLGLO_OFFSET))(this);
	}
};
