#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define ODOFJHEPFPE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1AB88DA0)
#define ODOFJHEPFPE_DBHJOALCCLN_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define ODOFJHEPFPE_FGKIGLGABPK_OFFSET UNITYSDK_OFFSET(0x79B350)
#define ODOFJHEPFPE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ODOFJHEPFPE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ODOFJHEPFPE_GHPBJHCHCOH_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define ODOFJHEPFPE_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ODOFJHEPFPE_NGJLIFDMGFK_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define ODOFJHEPFPE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ODOFJHEPFPE_TypeDefinitionIndex = 17359;

struct alignas(4) ODOFJHEPFPE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODOFJHEPFPE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ODOFJHEPFPE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean DBHJOALCCLN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ODOFJHEPFPE_DBHJOALCCLN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::ODOFJHEPFPE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ODOFJHEPFPE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ODOFJHEPFPE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODOFJHEPFPE_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::Boolean FGKIGLGABPK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ODOFJHEPFPE_FGKIGLGABPK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::ODOFJHEPFPE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ODOFJHEPFPE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ODOFJHEPFPE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 GHPBJHCHCOH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODOFJHEPFPE_GHPBJHCHCOH_OFFSET))(this);
	}

	::System::Int32 NGJLIFDMGFK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODOFJHEPFPE_NGJLIFDMGFK_OFFSET))(this);
	}
};
