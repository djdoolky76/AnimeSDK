#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CDNCPNDGIPG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CDNCPNDGIPG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CDNCPNDGIPG_HPHKJPOJEKN_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define CDNCPNDGIPG_JDCHAHCKEOJ_OFFSET UNITYSDK_OFFSET(0x7A20A0)
#define CDNCPNDGIPG_KELDLMBAKHK_OFFSET UNITYSDK_OFFSET(0x7A9A10)
#define CDNCPNDGIPG_MCGEHNOBOPI_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define CDNCPNDGIPG_MKKOOFOLEOC_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define CDNCPNDGIPG_MMIDGGDFDIE_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define CDNCPNDGIPG_NCHBKJMBMLN_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define CDNCPNDGIPG_NMLAPFIKALN_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CDNCPNDGIPG_OPHDIKCAKMA_OFFSET UNITYSDK_OFFSET(0x7A1F80)
#define CDNCPNDGIPG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CDNCPNDGIPG_TypeDefinitionIndex = 14709;

struct alignas(4) CDNCPNDGIPG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDNCPNDGIPG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CDNCPNDGIPG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::CDNCPNDGIPG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CDNCPNDGIPG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CDNCPNDGIPG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 MKKOOFOLEOC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDNCPNDGIPG_MKKOOFOLEOC_OFFSET))(this);
	}

	::System::String* MCGEHNOBOPI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDNCPNDGIPG_MCGEHNOBOPI_OFFSET))(this);
	}

	::System::Int32 NMLAPFIKALN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDNCPNDGIPG_NMLAPFIKALN_OFFSET))(this);
	}

	::System::Int32 OPHDIKCAKMA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDNCPNDGIPG_OPHDIKCAKMA_OFFSET))(this);
	}

	::System::Int32 HPHKJPOJEKN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDNCPNDGIPG_HPHKJPOJEKN_OFFSET))(this);
	}

	::System::Boolean MMIDGGDFDIE(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + CDNCPNDGIPG_MMIDGGDFDIE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 NCHBKJMBMLN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDNCPNDGIPG_NCHBKJMBMLN_OFFSET))(this);
	}

	::System::Boolean KELDLMBAKHK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CDNCPNDGIPG_KELDLMBAKHK_OFFSET))(this);
	}

	::System::Boolean JDCHAHCKEOJ(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + CDNCPNDGIPG_JDCHAHCKEOJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
