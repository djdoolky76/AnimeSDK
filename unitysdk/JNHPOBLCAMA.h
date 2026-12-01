#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BAHHAALPBIE.h"
#include "unitysdk/BOJAPGEJOHM.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define JNHPOBLCAMA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x177116F0)
#define JNHPOBLCAMA_BEOIBHELIGK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define JNHPOBLCAMA_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JNHPOBLCAMA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JNHPOBLCAMA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JNHPOBLCAMA_IDFJHMFMOKD_OFFSET UNITYSDK_OFFSET(0x7AB0B0)
#define JNHPOBLCAMA_JAGILJGKNIP_OFFSET UNITYSDK_OFFSET(0x829B40)
#define JNHPOBLCAMA_NEJAPCOBKPO_OFFSET UNITYSDK_OFFSET(0x79B490)
#define JNHPOBLCAMA_NNFAOLLKLBH_OFFSET UNITYSDK_OFFSET(0x829AF0)
#define JNHPOBLCAMA_NOCDNEHLJOP_OFFSET UNITYSDK_OFFSET(0x79EF10)
#define JNHPOBLCAMA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JNHPOBLCAMA_TypeDefinitionIndex = 16375;

struct alignas(4) JNHPOBLCAMA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNHPOBLCAMA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNHPOBLCAMA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNHPOBLCAMA_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::JNHPOBLCAMA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JNHPOBLCAMA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNHPOBLCAMA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Single IDFJHMFMOKD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JNHPOBLCAMA_IDFJHMFMOKD_OFFSET))(this);
	}

	::System::Int32 BEOIBHELIGK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNHPOBLCAMA_BEOIBHELIGK_OFFSET))(this);
	}

	::System::Single NOCDNEHLJOP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JNHPOBLCAMA_NOCDNEHLJOP_OFFSET))(this);
	}

	::BAHHAALPBIE NNFAOLLKLBH()
	{
		return ((::BAHHAALPBIE(*)(::PVOID))((::PBYTE)hIl2Cpp + JNHPOBLCAMA_NNFAOLLKLBH_OFFSET))(this);
	}

	/*
	static ::JNHPOBLCAMA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JNHPOBLCAMA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JNHPOBLCAMA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 NEJAPCOBKPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNHPOBLCAMA_NEJAPCOBKPO_OFFSET))(this);
	}

	::BOJAPGEJOHM JAGILJGKNIP()
	{
		return ((::BOJAPGEJOHM(*)(::PVOID))((::PBYTE)hIl2Cpp + JNHPOBLCAMA_JAGILJGKNIP_OFFSET))(this);
	}
};
