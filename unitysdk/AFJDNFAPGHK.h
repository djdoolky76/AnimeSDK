#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AFJDNFAPGHK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x19097920)
#define AFJDNFAPGHK_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AFJDNFAPGHK_BOAAEEPENNL_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define AFJDNFAPGHK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AFJDNFAPGHK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AFJDNFAPGHK_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define AFJDNFAPGHK_OLLMHNOINBL_OFFSET UNITYSDK_OFFSET(0x7A9A10)
#define AFJDNFAPGHK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AFJDNFAPGHK_TypeDefinitionIndex = 10502;

struct alignas(4) AFJDNFAPGHK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFJDNFAPGHK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AFJDNFAPGHK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFJDNFAPGHK_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::AFJDNFAPGHK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AFJDNFAPGHK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AFJDNFAPGHK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::AFJDNFAPGHK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AFJDNFAPGHK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AFJDNFAPGHK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean OLLMHNOINBL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AFJDNFAPGHK_OLLMHNOINBL_OFFSET))(this);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFJDNFAPGHK_NENCLCNECHM_OFFSET))(this);
	}

	::System::String* BOAAEEPENNL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFJDNFAPGHK_BOAAEEPENNL_OFFSET))(this);
	}
};
