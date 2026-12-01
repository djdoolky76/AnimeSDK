#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define IIMCPJEAMEN_BAAIBCONPPE_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define IIMCPJEAMEN_BMKLNHHMKGA_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IIMCPJEAMEN_BOJAPCBGKIM_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define IIMCPJEAMEN_BPDNBIAKNBP_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define IIMCPJEAMEN_CBMFFGCHCPF_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define IIMCPJEAMEN_CPOKBBDLLCM_OFFSET UNITYSDK_OFFSET(0x79B640)
#define IIMCPJEAMEN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IIMCPJEAMEN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IIMCPJEAMEN_GNJOMOKIJFD_OFFSET UNITYSDK_OFFSET(0x79F990)
#define IIMCPJEAMEN_IKBGGINJBHL_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define IIMCPJEAMEN_JMKELIMJFOM_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define IIMCPJEAMEN_LAHGOGMDLNP_OFFSET UNITYSDK_OFFSET(0x79B490)
#define IIMCPJEAMEN_LKHKCMANPHA_OFFSET UNITYSDK_OFFSET(0x79C250)
#define IIMCPJEAMEN_PPPEHFJFGLL_OFFSET UNITYSDK_OFFSET(0x796130)
#define IIMCPJEAMEN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IIMCPJEAMEN_TypeDefinitionIndex = 17669;

struct alignas(4) IIMCPJEAMEN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIMCPJEAMEN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IIMCPJEAMEN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BMKLNHHMKGA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIMCPJEAMEN_BMKLNHHMKGA_OFFSET))(this);
	}

	::System::Int32 BPDNBIAKNBP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIMCPJEAMEN_BPDNBIAKNBP_OFFSET))(this);
	}

	::System::Int32 IKBGGINJBHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIMCPJEAMEN_IKBGGINJBHL_OFFSET))(this);
	}

	::System::Int32 CBMFFGCHCPF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIMCPJEAMEN_CBMFFGCHCPF_OFFSET))(this);
	}

	::System::Int32 PPPEHFJFGLL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIMCPJEAMEN_PPPEHFJFGLL_OFFSET))(this);
	}

	::System::Int32 GNJOMOKIJFD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIMCPJEAMEN_GNJOMOKIJFD_OFFSET))(this);
	}

	::System::Int32 BAAIBCONPPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIMCPJEAMEN_BAAIBCONPPE_OFFSET))(this);
	}

	/*
	::IIMCPJEAMEN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IIMCPJEAMEN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IIMCPJEAMEN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 JMKELIMJFOM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIMCPJEAMEN_JMKELIMJFOM_OFFSET))(this);
	}

	::System::Int32 LAHGOGMDLNP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIMCPJEAMEN_LAHGOGMDLNP_OFFSET))(this);
	}

	::System::Int32 BOJAPCBGKIM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIMCPJEAMEN_BOJAPCBGKIM_OFFSET))(this);
	}

	::System::Int32 CPOKBBDLLCM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIMCPJEAMEN_CPOKBBDLLCM_OFFSET))(this);
	}

	::System::Int32 LKHKCMANPHA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIMCPJEAMEN_LKHKCMANPHA_OFFSET))(this);
	}
};
