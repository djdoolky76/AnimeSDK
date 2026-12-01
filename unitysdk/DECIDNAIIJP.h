#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define DECIDNAIIJP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x153549B0)
#define DECIDNAIIJP_AMJKDFNECHA_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define DECIDNAIIJP_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DECIDNAIIJP_EOKGLJJNDPJ_OFFSET UNITYSDK_OFFSET(0x7B6A00)
#define DECIDNAIIJP_FGJEAOLNJBC_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define DECIDNAIIJP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DECIDNAIIJP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DECIDNAIIJP_GGDDCPPAPOP_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define DECIDNAIIJP_HOAJIAOOAAA_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DECIDNAIIJP_LFMDJEPNHHF_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define DECIDNAIIJP_NIBICJIOGHC_OFFSET UNITYSDK_OFFSET(0x79B560)
#define DECIDNAIIJP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DECIDNAIIJP_TypeDefinitionIndex = 13884;

struct alignas(4) DECIDNAIIJP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DECIDNAIIJP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DECIDNAIIJP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GGDDCPPAPOP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DECIDNAIIJP_GGDDCPPAPOP_OFFSET))(this);
	}

	/*
	::DECIDNAIIJP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DECIDNAIIJP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DECIDNAIIJP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NIBICJIOGHC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DECIDNAIIJP_NIBICJIOGHC_OFFSET))(this);
	}

	::System::Boolean EOKGLJJNDPJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DECIDNAIIJP_EOKGLJJNDPJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DECIDNAIIJP_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 HOAJIAOOAAA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DECIDNAIIJP_HOAJIAOOAAA_OFFSET))(this);
	}

	::System::Int32 LFMDJEPNHHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DECIDNAIIJP_LFMDJEPNHHF_OFFSET))(this);
	}

	::System::Boolean AMJKDFNECHA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DECIDNAIIJP_AMJKDFNECHA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean FGJEAOLNJBC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DECIDNAIIJP_FGJEAOLNJBC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::DECIDNAIIJP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DECIDNAIIJP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DECIDNAIIJP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
