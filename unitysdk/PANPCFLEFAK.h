#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define PANPCFLEFAK_AILLHNPNEDC_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define PANPCFLEFAK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1BB9D850)
#define PANPCFLEFAK_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PANPCFLEFAK_BOOELLELOLF_OFFSET UNITYSDK_OFFSET(0x79B4E0)
#define PANPCFLEFAK_CBFKDKLFNKM_OFFSET UNITYSDK_OFFSET(0x7B6A00)
#define PANPCFLEFAK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PANPCFLEFAK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PANPCFLEFAK_JDJCMLBEEKK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define PANPCFLEFAK_KDLJNACOCOL_OFFSET UNITYSDK_OFFSET(0x7A2160)
#define PANPCFLEFAK_MHJLODNGMFL_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define PANPCFLEFAK_PGFMBJNMGGC_OFFSET UNITYSDK_OFFSET(0x7A96D0)
#define PANPCFLEFAK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PANPCFLEFAK_TypeDefinitionIndex = 12411;

struct alignas(4) PANPCFLEFAK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PANPCFLEFAK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PANPCFLEFAK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean BOOELLELOLF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PANPCFLEFAK_BOOELLELOLF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean CBFKDKLFNKM(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PANPCFLEFAK_CBFKDKLFNKM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 JDJCMLBEEKK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PANPCFLEFAK_JDJCMLBEEKK_OFFSET))(this);
	}

	::System::Int32 AILLHNPNEDC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PANPCFLEFAK_AILLHNPNEDC_OFFSET))(this);
	}

	::System::Int32 MHJLODNGMFL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PANPCFLEFAK_MHJLODNGMFL_OFFSET))(this);
	}

	/*
	static ::PANPCFLEFAK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PANPCFLEFAK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PANPCFLEFAK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 KDLJNACOCOL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PANPCFLEFAK_KDLJNACOCOL_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PANPCFLEFAK_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::PANPCFLEFAK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PANPCFLEFAK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PANPCFLEFAK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean PGFMBJNMGGC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PANPCFLEFAK_PGFMBJNMGGC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
