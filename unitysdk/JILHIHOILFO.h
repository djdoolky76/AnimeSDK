#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JILHIHOILFO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1824AC10)
#define JILHIHOILFO_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define JILHIHOILFO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JILHIHOILFO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JILHIHOILFO_HJACBOMFJOE_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define JILHIHOILFO_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x79B640)
#define JILHIHOILFO_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define JILHIHOILFO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JILHIHOILFO_TypeDefinitionIndex = 13893;

struct alignas(4) JILHIHOILFO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JILHIHOILFO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JILHIHOILFO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::JILHIHOILFO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JILHIHOILFO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JILHIHOILFO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* HJACBOMFJOE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JILHIHOILFO_HJACBOMFJOE_OFFSET))(this);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JILHIHOILFO_PFMAFENEIKJ_OFFSET))(this);
	}

	/*
	static ::JILHIHOILFO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JILHIHOILFO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JILHIHOILFO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JILHIHOILFO_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JILHIHOILFO_NENCLCNECHM_OFFSET))(this);
	}
};
