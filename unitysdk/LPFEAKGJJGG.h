#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LPFEAKGJJGG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17C50370)
#define LPFEAKGJJGG_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LPFEAKGJJGG_EGNCEOFPCMP_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define LPFEAKGJJGG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LPFEAKGJJGG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LPFEAKGJJGG_JFHPHELLDBH_OFFSET UNITYSDK_OFFSET(0x796130)
#define LPFEAKGJJGG_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define LPFEAKGJJGG_OJDDJHGHGBA_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define LPFEAKGJJGG_OLBIAIMBGOB_OFFSET UNITYSDK_OFFSET(0x79B560)
#define LPFEAKGJJGG_PAFFFHMDDEA_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define LPFEAKGJJGG_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x79F410)
#define LPFEAKGJJGG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LPFEAKGJJGG_TypeDefinitionIndex = 15275;

struct alignas(4) LPFEAKGJJGG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFEAKGJJGG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LPFEAKGJJGG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::LPFEAKGJJGG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LPFEAKGJJGG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LPFEAKGJJGG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 PAFFFHMDDEA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFEAKGJJGG_PAFFFHMDDEA_OFFSET))(this);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFEAKGJJGG_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::Boolean OJDDJHGHGBA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LPFEAKGJJGG_OJDDJHGHGBA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFEAKGJJGG_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 JFHPHELLDBH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFEAKGJJGG_JFHPHELLDBH_OFFSET))(this);
	}

	/*
	static ::LPFEAKGJJGG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LPFEAKGJJGG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LPFEAKGJJGG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFEAKGJJGG_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean EGNCEOFPCMP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LPFEAKGJJGG_EGNCEOFPCMP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 OLBIAIMBGOB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFEAKGJJGG_OLBIAIMBGOB_OFFSET))(this);
	}
};
