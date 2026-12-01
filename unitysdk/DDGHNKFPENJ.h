#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DDGHNKFPENJ_ABDMLHPNFFD_OFFSET UNITYSDK_OFFSET(0x79B560)
#define DDGHNKFPENJ_AECBDNDAOJG_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define DDGHNKFPENJ_DLPGFEAECCG_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define DDGHNKFPENJ_EDGNNCJJKLM_OFFSET UNITYSDK_OFFSET(0x79F990)
#define DDGHNKFPENJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DDGHNKFPENJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DDGHNKFPENJ_HNCFDIPFAKC_OFFSET UNITYSDK_OFFSET(0x79B490)
#define DDGHNKFPENJ_MKCGABKJKGN_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define DDGHNKFPENJ_NAJJFDKCPCF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DDGHNKFPENJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DDGHNKFPENJ_TypeDefinitionIndex = 9760;

struct alignas(4) DDGHNKFPENJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDGHNKFPENJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDGHNKFPENJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ABDMLHPNFFD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDGHNKFPENJ_ABDMLHPNFFD_OFFSET))(this);
	}

	::System::Int32 EDGNNCJJKLM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDGHNKFPENJ_EDGNNCJJKLM_OFFSET))(this);
	}

	::System::String* AECBDNDAOJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDGHNKFPENJ_AECBDNDAOJG_OFFSET))(this);
	}

	::System::Int32 HNCFDIPFAKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDGHNKFPENJ_HNCFDIPFAKC_OFFSET))(this);
	}

	::System::Int32 DLPGFEAECCG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDGHNKFPENJ_DLPGFEAECCG_OFFSET))(this);
	}

	::System::Boolean MKCGABKJKGN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DDGHNKFPENJ_MKCGABKJKGN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::DDGHNKFPENJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DDGHNKFPENJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDGHNKFPENJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NAJJFDKCPCF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDGHNKFPENJ_NAJJFDKCPCF_OFFSET))(this);
	}
};
