#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define HOFNNIANEIG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1636DF60)
#define HOFNNIANEIG_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HOFNNIANEIG_EKDKJJHDCLP_OFFSET UNITYSDK_OFFSET(0x79B350)
#define HOFNNIANEIG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HOFNNIANEIG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HOFNNIANEIG_IKODCOLLAEC_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define HOFNNIANEIG_LCEOPKJEGMN_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define HOFNNIANEIG_PBHMKMGPFMF_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define HOFNNIANEIG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HOFNNIANEIG_TypeDefinitionIndex = 13324;

struct alignas(4) HOFNNIANEIG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOFNNIANEIG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HOFNNIANEIG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 LCEOPKJEGMN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOFNNIANEIG_LCEOPKJEGMN_OFFSET))(this);
	}

	::System::Int32 PBHMKMGPFMF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOFNNIANEIG_PBHMKMGPFMF_OFFSET))(this);
	}

	/*
	static ::HOFNNIANEIG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HOFNNIANEIG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HOFNNIANEIG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 IKODCOLLAEC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOFNNIANEIG_IKODCOLLAEC_OFFSET))(this);
	}

	/*
	::HOFNNIANEIG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HOFNNIANEIG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HOFNNIANEIG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOFNNIANEIG_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean EKDKJJHDCLP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HOFNNIANEIG_EKDKJJHDCLP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
