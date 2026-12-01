#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define NPDCOMNBBDN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E78D9D0)
#define NPDCOMNBBDN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NPDCOMNBBDN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NPDCOMNBBDN_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NPDCOMNBBDN_OPOFDCKJEBB_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define NPDCOMNBBDN_PFCHNHLHELI_OFFSET UNITYSDK_OFFSET(0x79B490)
#define NPDCOMNBBDN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NPDCOMNBBDN_TypeDefinitionIndex = 11846;

struct alignas(4) NPDCOMNBBDN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPDCOMNBBDN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NPDCOMNBBDN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NPDCOMNBBDN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NPDCOMNBBDN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NPDCOMNBBDN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPDCOMNBBDN_OOKEEBOKIJF_OFFSET))(this);
	}

	::System::Int32 PFCHNHLHELI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPDCOMNBBDN_PFCHNHLHELI_OFFSET))(this);
	}

	/*
	::NPDCOMNBBDN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NPDCOMNBBDN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NPDCOMNBBDN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 OPOFDCKJEBB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPDCOMNBBDN_OPOFDCKJEBB_OFFSET))(this);
	}
};
