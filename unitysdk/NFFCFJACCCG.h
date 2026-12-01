#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NFFCFJACCCG_AOIBOOOHFIG_OFFSET UNITYSDK_OFFSET(0x79F990)
#define NFFCFJACCCG_BJCDFGGMBEJ_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define NFFCFJACCCG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NFFCFJACCCG_FOAMJGOEEFP_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define NFFCFJACCCG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NFFCFJACCCG_HNCFDIPFAKC_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define NFFCFJACCCG_KKNFFIDAOKB_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NFFCFJACCCG_LKHNOJBPMPK_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define NFFCFJACCCG_MKOMHNPODGE_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define NFFCFJACCCG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NFFCFJACCCG_TypeDefinitionIndex = 11455;

struct alignas(4) NFFCFJACCCG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFFCFJACCCG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NFFCFJACCCG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::NFFCFJACCCG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NFFCFJACCCG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NFFCFJACCCG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BJCDFGGMBEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFFCFJACCCG_BJCDFGGMBEJ_OFFSET))(this);
	}

	::System::String* MKOMHNPODGE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFFCFJACCCG_MKOMHNPODGE_OFFSET))(this);
	}

	::System::Int32 HNCFDIPFAKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFFCFJACCCG_HNCFDIPFAKC_OFFSET))(this);
	}

	::System::Int32 KKNFFIDAOKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFFCFJACCCG_KKNFFIDAOKB_OFFSET))(this);
	}

	::System::Int32 AOIBOOOHFIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFFCFJACCCG_AOIBOOOHFIG_OFFSET))(this);
	}

	::System::Boolean LKHNOJBPMPK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + NFFCFJACCCG_LKHNOJBPMPK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 FOAMJGOEEFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFFCFJACCCG_FOAMJGOEEFP_OFFSET))(this);
	}
};
