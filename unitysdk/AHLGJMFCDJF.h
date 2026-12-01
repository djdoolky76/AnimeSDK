#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LEFOMHDHNKN.h"
#include "unitysdk/PFHGNGKELGN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AHLGJMFCDJF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x15331910)
#define AHLGJMFCDJF_AMLJEOIEDEA_OFFSET UNITYSDK_OFFSET(0x7D5990)
#define AHLGJMFCDJF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AHLGJMFCDJF_CAPOODFNPIC_OFFSET UNITYSDK_OFFSET(0x79B430)
#define AHLGJMFCDJF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AHLGJMFCDJF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AHLGJMFCDJF_GPGHODAFCIE_OFFSET UNITYSDK_OFFSET(0x7A8260)
#define AHLGJMFCDJF_HFKOEMMMJDL_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define AHLGJMFCDJF_ICDLKJAMKJM_OFFSET UNITYSDK_OFFSET(0x7D58F0)
#define AHLGJMFCDJF_KJACHCJMDOJ_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define AHLGJMFCDJF_LCOCKCEJKFA_OFFSET UNITYSDK_OFFSET(0x7D5A50)
#define AHLGJMFCDJF_NLFDMKIGLHE_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define AHLGJMFCDJF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AHLGJMFCDJF_TypeDefinitionIndex = 11500;

struct alignas(4) AHLGJMFCDJF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHLGJMFCDJF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHLGJMFCDJF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 HFKOEMMMJDL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHLGJMFCDJF_HFKOEMMMJDL_OFFSET))(this);
	}

	/*
	::AHLGJMFCDJF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AHLGJMFCDJF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHLGJMFCDJF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean GPGHODAFCIE(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + AHLGJMFCDJF_GPGHODAFCIE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean ICDLKJAMKJM(::System::Int32 NGPKCPFNILA, ::PFHGNGKELGN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PFHGNGKELGN&))((::PBYTE)hIl2Cpp + AHLGJMFCDJF_ICDLKJAMKJM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 CAPOODFNPIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHLGJMFCDJF_CAPOODFNPIC_OFFSET))(this);
	}

	::System::Boolean AMLJEOIEDEA(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + AHLGJMFCDJF_AMLJEOIEDEA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 KJACHCJMDOJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHLGJMFCDJF_KJACHCJMDOJ_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHLGJMFCDJF_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean LCOCKCEJKFA(::System::Int32 NGPKCPFNILA, ::LEFOMHDHNKN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LEFOMHDHNKN&))((::PBYTE)hIl2Cpp + AHLGJMFCDJF_LCOCKCEJKFA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::AHLGJMFCDJF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AHLGJMFCDJF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AHLGJMFCDJF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 NLFDMKIGLHE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHLGJMFCDJF_NLFDMKIGLHE_OFFSET))(this);
	}
};
