#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define DIJMDJPFGKD_BOEIJLMGGOA_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DIJMDJPFGKD_FCEALEBGLCB_OFFSET UNITYSDK_OFFSET(0x80F5F0)
#define DIJMDJPFGKD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DIJMDJPFGKD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DIJMDJPFGKD_HJLCGCBNGPK_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define DIJMDJPFGKD_NCMBMKKCOPH_OFFSET UNITYSDK_OFFSET(0x79B560)
#define DIJMDJPFGKD_NJOCNIONHIE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DIJMDJPFGKD_PAHADGLILDJ_OFFSET UNITYSDK_OFFSET(0x79C250)
#define DIJMDJPFGKD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DIJMDJPFGKD_TypeDefinitionIndex = 18029;

struct alignas(4) DIJMDJPFGKD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIJMDJPFGKD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DIJMDJPFGKD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 NCMBMKKCOPH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DIJMDJPFGKD_NCMBMKKCOPH_OFFSET))(this);
	}

	::System::Int32 BOEIJLMGGOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DIJMDJPFGKD_BOEIJLMGGOA_OFFSET))(this);
	}

	::System::Int32 NJOCNIONHIE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DIJMDJPFGKD_NJOCNIONHIE_OFFSET))(this);
	}

	::System::UInt64 FCEALEBGLCB()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + DIJMDJPFGKD_FCEALEBGLCB_OFFSET))(this);
	}

	::System::Boolean HJLCGCBNGPK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DIJMDJPFGKD_HJLCGCBNGPK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::DIJMDJPFGKD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DIJMDJPFGKD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DIJMDJPFGKD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 PAHADGLILDJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DIJMDJPFGKD_PAHADGLILDJ_OFFSET))(this);
	}
};
