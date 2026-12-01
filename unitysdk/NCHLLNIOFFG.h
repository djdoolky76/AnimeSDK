#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define NCHLLNIOFFG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D53CD00)
#define NCHLLNIOFFG_FHMMAFFFHKA_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define NCHLLNIOFFG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NCHLLNIOFFG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NCHLLNIOFFG_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NCHLLNIOFFG_LHBNEPHBKBF_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define NCHLLNIOFFG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NCHLLNIOFFG_TypeDefinitionIndex = 11151;

struct alignas(4) NCHLLNIOFFG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCHLLNIOFFG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NCHLLNIOFFG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 LHBNEPHBKBF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NCHLLNIOFFG_LHBNEPHBKBF_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NCHLLNIOFFG_HMDEJPBEHFP_OFFSET))(this);
	}

	/*
	static ::NCHLLNIOFFG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NCHLLNIOFFG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NCHLLNIOFFG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean FHMMAFFFHKA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + NCHLLNIOFFG_FHMMAFFFHKA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::NCHLLNIOFFG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NCHLLNIOFFG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NCHLLNIOFFG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
