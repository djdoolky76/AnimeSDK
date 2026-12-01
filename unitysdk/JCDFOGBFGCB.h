#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JCDFOGBFGCB_ABMKBFBHDBP_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define JCDFOGBFGCB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1CB9E670)
#define JCDFOGBFGCB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JCDFOGBFGCB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JCDFOGBFGCB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JCDFOGBFGCB_GNIFDAGGNOG_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define JCDFOGBFGCB_NBLJBAOAONK_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define JCDFOGBFGCB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JCDFOGBFGCB_TypeDefinitionIndex = 17704;

struct alignas(4) JCDFOGBFGCB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDFOGBFGCB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JCDFOGBFGCB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::JCDFOGBFGCB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JCDFOGBFGCB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JCDFOGBFGCB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* ABMKBFBHDBP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDFOGBFGCB_ABMKBFBHDBP_OFFSET))(this);
	}

	::System::String* GNIFDAGGNOG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDFOGBFGCB_GNIFDAGGNOG_OFFSET))(this);
	}

	::System::String* NBLJBAOAONK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDFOGBFGCB_NBLJBAOAONK_OFFSET))(this);
	}

	/*
	static ::JCDFOGBFGCB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JCDFOGBFGCB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JCDFOGBFGCB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCDFOGBFGCB_BHPEICEOEGE_OFFSET))(this);
	}
};
