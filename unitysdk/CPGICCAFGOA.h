#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define CPGICCAFGOA_BAAIBCONPPE_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define CPGICCAFGOA_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CPGICCAFGOA_CBMFFGCHCPF_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define CPGICCAFGOA_CCAJDLJGDHM_OFFSET UNITYSDK_OFFSET(0x79C250)
#define CPGICCAFGOA_CIJAPFGEICJ_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define CPGICCAFGOA_CNBBBMKAGDI_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define CPGICCAFGOA_DEJFPJACBCB_OFFSET UNITYSDK_OFFSET(0x79B270)
#define CPGICCAFGOA_DJBPDOOOPGA_OFFSET UNITYSDK_OFFSET(0x79B430)
#define CPGICCAFGOA_EKJOPJKLJHG_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define CPGICCAFGOA_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define CPGICCAFGOA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CPGICCAFGOA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CPGICCAFGOA_IIBANEBAHCL_OFFSET UNITYSDK_OFFSET(0x79F990)
#define CPGICCAFGOA_KGLFJAKELFK_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define CPGICCAFGOA_MGKKIKAGCPA_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define CPGICCAFGOA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CPGICCAFGOA_TypeDefinitionIndex = 17769;

struct alignas(4) CPGICCAFGOA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPGICCAFGOA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CPGICCAFGOA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean DEJFPJACBCB(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + CPGICCAFGOA_DEJFPJACBCB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 IIBANEBAHCL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPGICCAFGOA_IIBANEBAHCL_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPGICCAFGOA_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean EKJOPJKLJHG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + CPGICCAFGOA_EKJOPJKLJHG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::CPGICCAFGOA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CPGICCAFGOA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CPGICCAFGOA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BAAIBCONPPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPGICCAFGOA_BAAIBCONPPE_OFFSET))(this);
	}

	::System::Int32 CBMFFGCHCPF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPGICCAFGOA_CBMFFGCHCPF_OFFSET))(this);
	}

	::System::Int32 MGKKIKAGCPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPGICCAFGOA_MGKKIKAGCPA_OFFSET))(this);
	}

	::System::Int32 CCAJDLJGDHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPGICCAFGOA_CCAJDLJGDHM_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPGICCAFGOA_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Boolean KGLFJAKELFK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + CPGICCAFGOA_KGLFJAKELFK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 DJBPDOOOPGA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPGICCAFGOA_DJBPDOOOPGA_OFFSET))(this);
	}

	::System::Int32 CNBBBMKAGDI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPGICCAFGOA_CNBBBMKAGDI_OFFSET))(this);
	}

	::System::Int32 CIJAPFGEICJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPGICCAFGOA_CIJAPFGEICJ_OFFSET))(this);
	}
};
