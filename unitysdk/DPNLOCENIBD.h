#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FFEAJJGMDIG.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define DPNLOCENIBD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1A6BD5F0)
#define DPNLOCENIBD_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DPNLOCENIBD_CIGGHAKEPGA_OFFSET UNITYSDK_OFFSET(0x79B350)
#define DPNLOCENIBD_FDGMOFODIDE_OFFSET UNITYSDK_OFFSET(0x7E32B0)
#define DPNLOCENIBD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DPNLOCENIBD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DPNLOCENIBD_HJIKDCIKLPD_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define DPNLOCENIBD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DPNLOCENIBD_TypeDefinitionIndex = 15575;

struct alignas(4) DPNLOCENIBD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPNLOCENIBD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPNLOCENIBD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DPNLOCENIBD_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::DPNLOCENIBD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DPNLOCENIBD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPNLOCENIBD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::FFEAJJGMDIG FDGMOFODIDE()
	{
		return ((::FFEAJJGMDIG(*)(::PVOID))((::PBYTE)hIl2Cpp + DPNLOCENIBD_FDGMOFODIDE_OFFSET))(this);
	}

	::System::Int32 HJIKDCIKLPD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DPNLOCENIBD_HJIKDCIKLPD_OFFSET))(this);
	}

	::System::Boolean CIGGHAKEPGA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DPNLOCENIBD_CIGGHAKEPGA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::DPNLOCENIBD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DPNLOCENIBD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DPNLOCENIBD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
