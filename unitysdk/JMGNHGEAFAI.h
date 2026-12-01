#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ECKKMHGKIKI.h"

namespace FlatBuffers { class ByteBuffer; }

#define JMGNHGEAFAI_ABDOGIHBADC_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define JMGNHGEAFAI_AGKMAALOIAH_OFFSET UNITYSDK_OFFSET(0x7A92E0)
#define JMGNHGEAFAI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x158C5960)
#define JMGNHGEAFAI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JMGNHGEAFAI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JMGNHGEAFAI_GLBJHLBHCLN_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JMGNHGEAFAI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JMGNHGEAFAI_TypeDefinitionIndex = 13760;

struct alignas(4) JMGNHGEAFAI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMGNHGEAFAI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JMGNHGEAFAI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GLBJHLBHCLN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMGNHGEAFAI_GLBJHLBHCLN_OFFSET))(this);
	}

	::System::Boolean AGKMAALOIAH(::System::Int32 NGPKCPFNILA, ::ECKKMHGKIKI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ECKKMHGKIKI&))((::PBYTE)hIl2Cpp + JMGNHGEAFAI_AGKMAALOIAH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::JMGNHGEAFAI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JMGNHGEAFAI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JMGNHGEAFAI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ABDOGIHBADC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMGNHGEAFAI_ABDOGIHBADC_OFFSET))(this);
	}

	/*
	static ::JMGNHGEAFAI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JMGNHGEAFAI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JMGNHGEAFAI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
