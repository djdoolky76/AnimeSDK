#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FFLOBKPOKCN_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FFLOBKPOKCN_CABPGAENPAO_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define FFLOBKPOKCN_CMMFHDFDFJG_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define FFLOBKPOKCN_EIAFOJJMMFB_OFFSET UNITYSDK_OFFSET(0x7A21C0)
#define FFLOBKPOKCN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FFLOBKPOKCN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FFLOBKPOKCN_GODJOCNELCM_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define FFLOBKPOKCN_HFLFFGJKFLM_OFFSET UNITYSDK_OFFSET(0x79C250)
#define FFLOBKPOKCN_JPOKMBKMJCN_OFFSET UNITYSDK_OFFSET(0x79B490)
#define FFLOBKPOKCN_LBNGKMDCCLC_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define FFLOBKPOKCN_LHGJALPODLF_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define FFLOBKPOKCN_MBNDBMEBBMP_OFFSET UNITYSDK_OFFSET(0x7A1FE0)
#define FFLOBKPOKCN_PPKKDJFEAPD_OFFSET UNITYSDK_OFFSET(0x79B640)
#define FFLOBKPOKCN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FFLOBKPOKCN_TypeDefinitionIndex = 12593;

struct alignas(4) FFLOBKPOKCN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFLOBKPOKCN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFLOBKPOKCN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 HFLFFGJKFLM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFLOBKPOKCN_HFLFFGJKFLM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFLOBKPOKCN_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::FFLOBKPOKCN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FFLOBKPOKCN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFLOBKPOKCN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 EIAFOJJMMFB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFLOBKPOKCN_EIAFOJJMMFB_OFFSET))(this);
	}

	::System::Int32 CABPGAENPAO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFLOBKPOKCN_CABPGAENPAO_OFFSET))(this);
	}

	::System::Int32 PPKKDJFEAPD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFLOBKPOKCN_PPKKDJFEAPD_OFFSET))(this);
	}

	::System::Int32 LHGJALPODLF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFLOBKPOKCN_LHGJALPODLF_OFFSET))(this);
	}

	::System::Int32 GODJOCNELCM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFLOBKPOKCN_GODJOCNELCM_OFFSET))(this);
	}

	::System::Int32 CMMFHDFDFJG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFLOBKPOKCN_CMMFHDFDFJG_OFFSET))(this);
	}

	::System::Boolean MBNDBMEBBMP(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + FFLOBKPOKCN_MBNDBMEBBMP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 JPOKMBKMJCN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFLOBKPOKCN_JPOKMBKMJCN_OFFSET))(this);
	}

	::System::String* LBNGKMDCCLC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFLOBKPOKCN_LBNGKMDCCLC_OFFSET))(this);
	}
};
