#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HGJNEGCGIBG_AECBDNDAOJG_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define HGJNEGCGIBG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1CB8C9C0)
#define HGJNEGCGIBG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HGJNEGCGIBG_GBMJOLEANJK_OFFSET UNITYSDK_OFFSET(0x79B270)
#define HGJNEGCGIBG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HGJNEGCGIBG_INCBKJMBOLO_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define HGJNEGCGIBG_JIBJLKPKBCC_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HGJNEGCGIBG_MKCMIEAFHJM_OFFSET UNITYSDK_OFFSET(0x79B430)
#define HGJNEGCGIBG_MMDJBEMIPDJ_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define HGJNEGCGIBG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HGJNEGCGIBG_TypeDefinitionIndex = 18032;

struct alignas(4) HGJNEGCGIBG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGJNEGCGIBG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGJNEGCGIBG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 MKCMIEAFHJM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGJNEGCGIBG_MKCMIEAFHJM_OFFSET))(this);
	}

	::System::Boolean GBMJOLEANJK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HGJNEGCGIBG_GBMJOLEANJK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* AECBDNDAOJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGJNEGCGIBG_AECBDNDAOJG_OFFSET))(this);
	}

	/*
	::HGJNEGCGIBG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HGJNEGCGIBG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGJNEGCGIBG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 JIBJLKPKBCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGJNEGCGIBG_JIBJLKPKBCC_OFFSET))(this);
	}

	::System::String* MMDJBEMIPDJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGJNEGCGIBG_MMDJBEMIPDJ_OFFSET))(this);
	}

	::System::Int32 INCBKJMBOLO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGJNEGCGIBG_INCBKJMBOLO_OFFSET))(this);
	}

	/*
	static ::HGJNEGCGIBG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HGJNEGCGIBG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HGJNEGCGIBG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
