#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define BIDCABGDLIK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17AD4420)
#define BIDCABGDLIK_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BIDCABGDLIK_COKHHHANOBG_OFFSET UNITYSDK_OFFSET(0x79B430)
#define BIDCABGDLIK_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79B490)
#define BIDCABGDLIK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BIDCABGDLIK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BIDCABGDLIK_GGHHEKKDJDK_OFFSET UNITYSDK_OFFSET(0x79B350)
#define BIDCABGDLIK_IOBLNMEHJCI_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define BIDCABGDLIK_JLBNNEODEBF_OFFSET UNITYSDK_OFFSET(0x79B270)
#define BIDCABGDLIK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BIDCABGDLIK_TypeDefinitionIndex = 13292;

struct alignas(4) BIDCABGDLIK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIDCABGDLIK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BIDCABGDLIK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 COKHHHANOBG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BIDCABGDLIK_COKHHHANOBG_OFFSET))(this);
	}

	::System::Boolean GGHHEKKDJDK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + BIDCABGDLIK_GGHHEKKDJDK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::BIDCABGDLIK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BIDCABGDLIK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BIDCABGDLIK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 IOBLNMEHJCI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BIDCABGDLIK_IOBLNMEHJCI_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BIDCABGDLIK_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean JLBNNEODEBF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + BIDCABGDLIK_JLBNNEODEBF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::BIDCABGDLIK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BIDCABGDLIK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BIDCABGDLIK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BIDCABGDLIK_ELNBPOACCMK_OFFSET))(this);
	}
};
