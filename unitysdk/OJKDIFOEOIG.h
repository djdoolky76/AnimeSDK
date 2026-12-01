#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define OJKDIFOEOIG_ABDMLHPNFFD_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define OJKDIFOEOIG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D262060)
#define OJKDIFOEOIG_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OJKDIFOEOIG_CPJHCILKFDK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define OJKDIFOEOIG_DLKFEOEHCIF_OFFSET UNITYSDK_OFFSET(0x8644E0)
#define OJKDIFOEOIG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OJKDIFOEOIG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OJKDIFOEOIG_MKCGABKJKGN_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define OJKDIFOEOIG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OJKDIFOEOIG_TypeDefinitionIndex = 11916;

struct alignas(4) OJKDIFOEOIG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJKDIFOEOIG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OJKDIFOEOIG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::UInt64 DLKFEOEHCIF()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + OJKDIFOEOIG_DLKFEOEHCIF_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJKDIFOEOIG_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::OJKDIFOEOIG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OJKDIFOEOIG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OJKDIFOEOIG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::OJKDIFOEOIG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OJKDIFOEOIG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OJKDIFOEOIG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ABDMLHPNFFD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJKDIFOEOIG_ABDMLHPNFFD_OFFSET))(this);
	}

	::System::Int32 CPJHCILKFDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJKDIFOEOIG_CPJHCILKFDK_OFFSET))(this);
	}

	::System::Boolean MKCGABKJKGN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OJKDIFOEOIG_MKCGABKJKGN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
