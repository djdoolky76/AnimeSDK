#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CIFBFGMFLLP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x190B3F70)
#define CIFBFGMFLLP_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CIFBFGMFLLP_DPGAEDAHBOA_OFFSET UNITYSDK_OFFSET(0x79C250)
#define CIFBFGMFLLP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CIFBFGMFLLP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CIFBFGMFLLP_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define CIFBFGMFLLP_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define CIFBFGMFLLP_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define CIFBFGMFLLP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CIFBFGMFLLP_TypeDefinitionIndex = 16106;

struct alignas(4) CIFBFGMFLLP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIFBFGMFLLP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CIFBFGMFLLP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIFBFGMFLLP_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIFBFGMFLLP_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIFBFGMFLLP_OOKEEBOKIJF_OFFSET))(this);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIFBFGMFLLP_PFMAFENEIKJ_OFFSET))(this);
	}

	/*
	static ::CIFBFGMFLLP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CIFBFGMFLLP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CIFBFGMFLLP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::CIFBFGMFLLP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CIFBFGMFLLP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CIFBFGMFLLP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 DPGAEDAHBOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIFBFGMFLLP_DPGAEDAHBOA_OFFSET))(this);
	}
};
