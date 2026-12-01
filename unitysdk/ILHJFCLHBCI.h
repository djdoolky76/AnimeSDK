#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define ILHJFCLHBCI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16950680)
#define ILHJFCLHBCI_EIGGAGAOGMF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ILHJFCLHBCI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ILHJFCLHBCI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ILHJFCLHBCI_JJEPGDCEGAO_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define ILHJFCLHBCI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ILHJFCLHBCI_TypeDefinitionIndex = 9432;

struct alignas(4) ILHJFCLHBCI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILHJFCLHBCI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILHJFCLHBCI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 EIGGAGAOGMF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILHJFCLHBCI_EIGGAGAOGMF_OFFSET))(this);
	}

	/*
	static ::ILHJFCLHBCI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ILHJFCLHBCI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ILHJFCLHBCI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 JJEPGDCEGAO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILHJFCLHBCI_JJEPGDCEGAO_OFFSET))(this);
	}

	/*
	::ILHJFCLHBCI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ILHJFCLHBCI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILHJFCLHBCI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
