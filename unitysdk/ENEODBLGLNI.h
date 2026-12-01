#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define ENEODBLGLNI_ACEDEKCBENI_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ENEODBLGLNI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x145B1070)
#define ENEODBLGLNI_DINEILIMBCI_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define ENEODBLGLNI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ENEODBLGLNI_FMKGEDACKEE_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define ENEODBLGLNI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ENEODBLGLNI_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79C250)
#define ENEODBLGLNI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ENEODBLGLNI_TypeDefinitionIndex = 11856;

struct alignas(4) ENEODBLGLNI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEODBLGLNI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENEODBLGLNI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEODBLGLNI_OOKEEBOKIJF_OFFSET))(this);
	}

	::System::Int32 ACEDEKCBENI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEODBLGLNI_ACEDEKCBENI_OFFSET))(this);
	}

	::System::Int32 DINEILIMBCI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEODBLGLNI_DINEILIMBCI_OFFSET))(this);
	}

	::System::Boolean FMKGEDACKEE(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ENEODBLGLNI_FMKGEDACKEE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::ENEODBLGLNI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ENEODBLGLNI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ENEODBLGLNI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::ENEODBLGLNI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ENEODBLGLNI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENEODBLGLNI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
