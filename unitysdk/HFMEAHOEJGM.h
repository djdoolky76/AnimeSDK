#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HFMEAHOEJGM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16940830)
#define HFMEAHOEJGM_BJCDFGGMBEJ_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define HFMEAHOEJGM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HFMEAHOEJGM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HFMEAHOEJGM_HNCFDIPFAKC_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define HFMEAHOEJGM_IAEEECCHHAI_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HFMEAHOEJGM_LKHNOJBPMPK_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define HFMEAHOEJGM_MOGICJEPEPC_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define HFMEAHOEJGM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HFMEAHOEJGM_TypeDefinitionIndex = 10134;

struct alignas(4) HFMEAHOEJGM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFMEAHOEJGM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HFMEAHOEJGM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* MOGICJEPEPC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFMEAHOEJGM_MOGICJEPEPC_OFFSET))(this);
	}

	::System::Int32 IAEEECCHHAI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFMEAHOEJGM_IAEEECCHHAI_OFFSET))(this);
	}

	/*
	static ::HFMEAHOEJGM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HFMEAHOEJGM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HFMEAHOEJGM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean LKHNOJBPMPK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HFMEAHOEJGM_LKHNOJBPMPK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::HFMEAHOEJGM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HFMEAHOEJGM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HFMEAHOEJGM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BJCDFGGMBEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFMEAHOEJGM_BJCDFGGMBEJ_OFFSET))(this);
	}

	::System::Int32 HNCFDIPFAKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFMEAHOEJGM_HNCFDIPFAKC_OFFSET))(this);
	}
};
