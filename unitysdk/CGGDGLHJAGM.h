#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define CGGDGLHJAGM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1534A840)
#define CGGDGLHJAGM_CBMEFPOMKKN_OFFSET UNITYSDK_OFFSET(0x79B270)
#define CGGDGLHJAGM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CGGDGLHJAGM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CGGDGLHJAGM_KLAPKOOEAOG_OFFSET UNITYSDK_OFFSET(0x79B430)
#define CGGDGLHJAGM_KOFEMCNIBGF_OFFSET UNITYSDK_OFFSET(0x79C250)
#define CGGDGLHJAGM_MJEMHEJBDOM_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CGGDGLHJAGM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CGGDGLHJAGM_TypeDefinitionIndex = 14954;

struct alignas(4) CGGDGLHJAGM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGGDGLHJAGM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CGGDGLHJAGM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean CBMEFPOMKKN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + CGGDGLHJAGM_CBMEFPOMKKN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 KLAPKOOEAOG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CGGDGLHJAGM_KLAPKOOEAOG_OFFSET))(this);
	}

	::System::Int32 MJEMHEJBDOM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CGGDGLHJAGM_MJEMHEJBDOM_OFFSET))(this);
	}

	::System::Int32 KOFEMCNIBGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CGGDGLHJAGM_KOFEMCNIBGF_OFFSET))(this);
	}

	/*
	static ::CGGDGLHJAGM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CGGDGLHJAGM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CGGDGLHJAGM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::CGGDGLHJAGM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CGGDGLHJAGM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CGGDGLHJAGM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
