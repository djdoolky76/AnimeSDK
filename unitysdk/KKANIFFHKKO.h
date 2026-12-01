#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KKANIFFHKKO_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KKANIFFHKKO_BGPMNAKHNHM_OFFSET UNITYSDK_OFFSET(0x796130)
#define KKANIFFHKKO_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79B640)
#define KKANIFFHKKO_BIJBMIJFLKE_OFFSET UNITYSDK_OFFSET(0x79C250)
#define KKANIFFHKKO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KKANIFFHKKO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KKANIFFHKKO_HFILFDPJMIA_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define KKANIFFHKKO_HHJOFGNLOOK_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define KKANIFFHKKO_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79B490)
#define KKANIFFHKKO_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define KKANIFFHKKO_OOEEAAOMMJD_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define KKANIFFHKKO_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x79F990)
#define KKANIFFHKKO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KKANIFFHKKO_TypeDefinitionIndex = 10904;

struct alignas(4) KKANIFFHKKO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKANIFFHKKO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KKANIFFHKKO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OOEEAAOMMJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKANIFFHKKO_OOEEAAOMMJD_OFFSET))(this);
	}

	::System::String* HFILFDPJMIA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKANIFFHKKO_HFILFDPJMIA_OFFSET))(this);
	}

	::System::Int32 BIJBMIJFLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKANIFFHKKO_BIJBMIJFLKE_OFFSET))(this);
	}

	/*
	::KKANIFFHKKO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KKANIFFHKKO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KKANIFFHKKO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKANIFFHKKO_PBNLNLFPBHJ_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKANIFFHKKO_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 HHJOFGNLOOK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKANIFFHKKO_HHJOFGNLOOK_OFFSET))(this);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKANIFFHKKO_AFFDDFIPBMK_OFFSET))(this);
	}

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKANIFFHKKO_JONMICJOGHF_OFFSET))(this);
	}

	::System::Int32 BGPMNAKHNHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKANIFFHKKO_BGPMNAKHNHM_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKANIFFHKKO_HMDEJPBEHFP_OFFSET))(this);
	}
};
