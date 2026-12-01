#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CGLFEMOPMHP_ABDMLHPNFFD_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define CGLFEMOPMHP_AECBDNDAOJG_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define CGLFEMOPMHP_BHHHFOGLFPE_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define CGLFEMOPMHP_DLPGFEAECCG_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define CGLFEMOPMHP_EDGNNCJJKLM_OFFSET UNITYSDK_OFFSET(0x79F990)
#define CGLFEMOPMHP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CGLFEMOPMHP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CGLFEMOPMHP_HNCFDIPFAKC_OFFSET UNITYSDK_OFFSET(0x79B490)
#define CGLFEMOPMHP_MKCGABKJKGN_OFFSET UNITYSDK_OFFSET(0x7B6A00)
#define CGLFEMOPMHP_PMCICIODFIN_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CGLFEMOPMHP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CGLFEMOPMHP_TypeDefinitionIndex = 12752;

struct alignas(4) CGLFEMOPMHP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGLFEMOPMHP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CGLFEMOPMHP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 PMCICIODFIN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CGLFEMOPMHP_PMCICIODFIN_OFFSET))(this);
	}

	::System::Int32 DLPGFEAECCG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CGLFEMOPMHP_DLPGFEAECCG_OFFSET))(this);
	}

	/*
	::CGLFEMOPMHP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CGLFEMOPMHP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CGLFEMOPMHP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* BHHHFOGLFPE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGLFEMOPMHP_BHHHFOGLFPE_OFFSET))(this);
	}

	::System::Boolean MKCGABKJKGN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + CGLFEMOPMHP_MKCGABKJKGN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ABDMLHPNFFD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CGLFEMOPMHP_ABDMLHPNFFD_OFFSET))(this);
	}

	::System::Int32 EDGNNCJJKLM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CGLFEMOPMHP_EDGNNCJJKLM_OFFSET))(this);
	}

	::System::String* AECBDNDAOJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGLFEMOPMHP_AECBDNDAOJG_OFFSET))(this);
	}

	::System::Int32 HNCFDIPFAKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CGLFEMOPMHP_HNCFDIPFAKC_OFFSET))(this);
	}
};
