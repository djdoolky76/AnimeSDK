#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define CDGGKBINOGD_ABDOGIHBADC_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define CDGGKBINOGD_AGKMAALOIAH_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define CDGGKBINOGD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x14592110)
#define CDGGKBINOGD_DLKEOGLKHNK_OFFSET UNITYSDK_OFFSET(0x7A21C0)
#define CDGGKBINOGD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CDGGKBINOGD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CDGGKBINOGD_GJANAJIPDPF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CDGGKBINOGD_ICEJECPICJJ_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define CDGGKBINOGD_KJGKEGDOEGD_OFFSET UNITYSDK_OFFSET(0x7A81E0)
#define CDGGKBINOGD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CDGGKBINOGD_TypeDefinitionIndex = 15265;

struct alignas(4) CDGGKBINOGD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGGKBINOGD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CDGGKBINOGD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ICEJECPICJJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGGKBINOGD_ICEJECPICJJ_OFFSET))(this);
	}

	/*
	::CDGGKBINOGD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CDGGKBINOGD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CDGGKBINOGD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean KJGKEGDOEGD(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + CDGGKBINOGD_KJGKEGDOEGD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::CDGGKBINOGD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CDGGKBINOGD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CDGGKBINOGD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean AGKMAALOIAH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + CDGGKBINOGD_AGKMAALOIAH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 DLKEOGLKHNK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGGKBINOGD_DLKEOGLKHNK_OFFSET))(this);
	}

	::System::Int32 ABDOGIHBADC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGGKBINOGD_ABDOGIHBADC_OFFSET))(this);
	}

	::System::Int32 GJANAJIPDPF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGGKBINOGD_GJANAJIPDPF_OFFSET))(this);
	}
};
