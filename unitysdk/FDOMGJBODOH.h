#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MBEJEDDNLOH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FDOMGJBODOH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x19042800)
#define FDOMGJBODOH_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FDOMGJBODOH_EOGNDGJNNCC_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define FDOMGJBODOH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FDOMGJBODOH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FDOMGJBODOH_GNEDOFPIIDE_OFFSET UNITYSDK_OFFSET(0x79B270)
#define FDOMGJBODOH_GNHGFDBEEMB_OFFSET UNITYSDK_OFFSET(0x809020)
#define FDOMGJBODOH_OCBPGJBPENA_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define FDOMGJBODOH_PGEBGADKKDL_OFFSET UNITYSDK_OFFSET(0x79B430)
#define FDOMGJBODOH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FDOMGJBODOH_TypeDefinitionIndex = 14030;

struct alignas(4) FDOMGJBODOH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOMGJBODOH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FDOMGJBODOH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean GNEDOFPIIDE(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FDOMGJBODOH_GNEDOFPIIDE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::FDOMGJBODOH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FDOMGJBODOH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FDOMGJBODOH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean GNHGFDBEEMB(::System::Int32 NGPKCPFNILA, ::MBEJEDDNLOH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBEJEDDNLOH&))((::PBYTE)hIl2Cpp + FDOMGJBODOH_GNHGFDBEEMB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOMGJBODOH_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 EOGNDGJNNCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOMGJBODOH_EOGNDGJNNCC_OFFSET))(this);
	}

	::System::String* OCBPGJBPENA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOMGJBODOH_OCBPGJBPENA_OFFSET))(this);
	}

	/*
	static ::FDOMGJBODOH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FDOMGJBODOH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FDOMGJBODOH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 PGEBGADKKDL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOMGJBODOH_PGEBGADKKDL_OFFSET))(this);
	}
};
