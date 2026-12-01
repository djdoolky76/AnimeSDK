#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define PLABNAFPJLE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1BBA65D0)
#define PLABNAFPJLE_ALJADEGMNLF_OFFSET UNITYSDK_OFFSET(0x79B350)
#define PLABNAFPJLE_BHPCFENGBMK_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define PLABNAFPJLE_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PLABNAFPJLE_BMHLPIPCCNL_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define PLABNAFPJLE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PLABNAFPJLE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PLABNAFPJLE_JBIANHHHCAP_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define PLABNAFPJLE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PLABNAFPJLE_TypeDefinitionIndex = 11984;

struct alignas(4) PLABNAFPJLE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLABNAFPJLE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PLABNAFPJLE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean BMHLPIPCCNL(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PLABNAFPJLE_BMHLPIPCCNL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 JBIANHHHCAP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLABNAFPJLE_JBIANHHHCAP_OFFSET))(this);
	}

	/*
	static ::PLABNAFPJLE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PLABNAFPJLE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PLABNAFPJLE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLABNAFPJLE_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 BHPCFENGBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLABNAFPJLE_BHPCFENGBMK_OFFSET))(this);
	}

	/*
	::PLABNAFPJLE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PLABNAFPJLE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PLABNAFPJLE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean ALJADEGMNLF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PLABNAFPJLE_ALJADEGMNLF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
