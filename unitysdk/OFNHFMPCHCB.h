#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define OFNHFMPCHCB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1EDB4760)
#define OFNHFMPCHCB_BFKOGEGELEJ_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define OFNHFMPCHCB_DGEIGHFPJNE_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define OFNHFMPCHCB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OFNHFMPCHCB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OFNHFMPCHCB_GFDNOADMHKG_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OFNHFMPCHCB_KGMAGBKMOGO_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define OFNHFMPCHCB_PAINHGIABNH_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define OFNHFMPCHCB_PDNGOPJBMBA_OFFSET UNITYSDK_OFFSET(0x79C250)
#define OFNHFMPCHCB_POGBFPBBPPI_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define OFNHFMPCHCB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OFNHFMPCHCB_TypeDefinitionIndex = 11879;

struct alignas(4) OFNHFMPCHCB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFNHFMPCHCB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OFNHFMPCHCB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 KGMAGBKMOGO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFNHFMPCHCB_KGMAGBKMOGO_OFFSET))(this);
	}

	/*
	static ::OFNHFMPCHCB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OFNHFMPCHCB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OFNHFMPCHCB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 PDNGOPJBMBA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFNHFMPCHCB_PDNGOPJBMBA_OFFSET))(this);
	}

	::System::Int32 DGEIGHFPJNE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFNHFMPCHCB_DGEIGHFPJNE_OFFSET))(this);
	}

	::System::Int32 POGBFPBBPPI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFNHFMPCHCB_POGBFPBBPPI_OFFSET))(this);
	}

	::System::Int32 GFDNOADMHKG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFNHFMPCHCB_GFDNOADMHKG_OFFSET))(this);
	}

	/*
	::OFNHFMPCHCB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OFNHFMPCHCB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OFNHFMPCHCB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BFKOGEGELEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFNHFMPCHCB_BFKOGEGELEJ_OFFSET))(this);
	}

	::System::Boolean PAINHGIABNH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OFNHFMPCHCB_PAINHGIABNH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
