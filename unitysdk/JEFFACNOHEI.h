#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define JEFFACNOHEI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1743EB70)
#define JEFFACNOHEI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JEFFACNOHEI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JEFFACNOHEI_HICHDNMAHHH_OFFSET UNITYSDK_OFFSET(0x79B350)
#define JEFFACNOHEI_IMAIELHNDLE_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define JEFFACNOHEI_LFDJKNLNLKD_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JEFFACNOHEI_OIJNJNIDNBJ_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define JEFFACNOHEI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JEFFACNOHEI_TypeDefinitionIndex = 15817;

struct alignas(4) JEFFACNOHEI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEFFACNOHEI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JEFFACNOHEI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 LFDJKNLNLKD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JEFFACNOHEI_LFDJKNLNLKD_OFFSET))(this);
	}

	::System::Int32 IMAIELHNDLE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JEFFACNOHEI_IMAIELHNDLE_OFFSET))(this);
	}

	::System::Boolean HICHDNMAHHH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JEFFACNOHEI_HICHDNMAHHH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 OIJNJNIDNBJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JEFFACNOHEI_OIJNJNIDNBJ_OFFSET))(this);
	}

	/*
	static ::JEFFACNOHEI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JEFFACNOHEI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JEFFACNOHEI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::JEFFACNOHEI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JEFFACNOHEI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JEFFACNOHEI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
