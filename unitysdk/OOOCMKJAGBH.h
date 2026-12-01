#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OOOCMKJAGBH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D555830)
#define OOOCMKJAGBH_BDBPNPNGIDF_OFFSET UNITYSDK_OFFSET(0x79F910)
#define OOOCMKJAGBH_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OOOCMKJAGBH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OOOCMKJAGBH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OOOCMKJAGBH_GJDFBALHFFO_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define OOOCMKJAGBH_NKKIFELGMDK_OFFSET UNITYSDK_OFFSET(0x79F990)
#define OOOCMKJAGBH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OOOCMKJAGBH_TypeDefinitionIndex = 11865;

struct alignas(4) OOOCMKJAGBH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOOCMKJAGBH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OOOCMKJAGBH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* BDBPNPNGIDF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOOCMKJAGBH_BDBPNPNGIDF_OFFSET))(this);
	}

	/*
	::OOOCMKJAGBH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OOOCMKJAGBH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OOOCMKJAGBH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOOCMKJAGBH_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::OOOCMKJAGBH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OOOCMKJAGBH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OOOCMKJAGBH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 GJDFBALHFFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOOCMKJAGBH_GJDFBALHFFO_OFFSET))(this);
	}

	::System::Int32 NKKIFELGMDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOOCMKJAGBH_NKKIFELGMDK_OFFSET))(this);
	}
};
