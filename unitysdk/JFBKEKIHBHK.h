#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define JFBKEKIHBHK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x141E35E0)
#define JFBKEKIHBHK_AMHNPFNIEJL_OFFSET UNITYSDK_OFFSET(0x79C250)
#define JFBKEKIHBHK_FHMMAFFFHKA_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define JFBKEKIHBHK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JFBKEKIHBHK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JFBKEKIHBHK_JMILEKNMNFJ_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JFBKEKIHBHK_LHBNEPHBKBF_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define JFBKEKIHBHK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JFBKEKIHBHK_TypeDefinitionIndex = 10552;

struct alignas(4) JFBKEKIHBHK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFBKEKIHBHK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JFBKEKIHBHK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 JMILEKNMNFJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFBKEKIHBHK_JMILEKNMNFJ_OFFSET))(this);
	}

	/*
	static ::JFBKEKIHBHK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 CMAIFCKPPBP, ::System::Int32 IMNKGEPBKMB, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JFBKEKIHBHK(*)(::System::Int32, ::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JFBKEKIHBHK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, CMAIFCKPPBP, IMNKGEPBKMB, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 AMHNPFNIEJL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFBKEKIHBHK_AMHNPFNIEJL_OFFSET))(this);
	}

	::System::Boolean FHMMAFFFHKA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JFBKEKIHBHK_FHMMAFFFHKA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 LHBNEPHBKBF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFBKEKIHBHK_LHBNEPHBKBF_OFFSET))(this);
	}

	/*
	::JFBKEKIHBHK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JFBKEKIHBHK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JFBKEKIHBHK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
