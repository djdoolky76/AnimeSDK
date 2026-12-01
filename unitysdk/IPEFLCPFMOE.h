#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IPEFLCPFMOE_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IPEFLCPFMOE_CGMMLHNCPAH_OFFSET UNITYSDK_OFFSET(0x8117A0)
#define IPEFLCPFMOE_DGHDBICFLAM_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define IPEFLCPFMOE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IPEFLCPFMOE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IPEFLCPFMOE_HALKOEMILMP_OFFSET UNITYSDK_OFFSET(0x796130)
#define IPEFLCPFMOE_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x79F390)
#define IPEFLCPFMOE_HNKEDOAMKGL_OFFSET UNITYSDK_OFFSET(0x79E4B0)
#define IPEFLCPFMOE_JDOAEKALBPP_OFFSET UNITYSDK_OFFSET(0x7D7CF0)
#define IPEFLCPFMOE_JHMGOJEBNGL_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define IPEFLCPFMOE_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x7A8C50)
#define IPEFLCPFMOE_LPMKFODCIOP_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define IPEFLCPFMOE_ODAAIOKOACM_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define IPEFLCPFMOE_OGOMOLLOCLF_OFFSET UNITYSDK_OFFSET(0x79C250)
#define IPEFLCPFMOE_OMPHFJGLHNI_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define IPEFLCPFMOE_PKJDHLGPEJC_OFFSET UNITYSDK_OFFSET(0x79F910)
#define IPEFLCPFMOE_PMKALBEHMDP_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define IPEFLCPFMOE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IPEFLCPFMOE_TypeDefinitionIndex = 15536;

struct alignas(4) IPEFLCPFMOE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPEFLCPFMOE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IPEFLCPFMOE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 LPMKFODCIOP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPEFLCPFMOE_LPMKFODCIOP_OFFSET))(this);
	}

	::System::Int32 HALKOEMILMP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPEFLCPFMOE_HALKOEMILMP_OFFSET))(this);
	}

	::System::String* DGHDBICFLAM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPEFLCPFMOE_DGHDBICFLAM_OFFSET))(this);
	}

	::System::Int32 ODAAIOKOACM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPEFLCPFMOE_ODAAIOKOACM_OFFSET))(this);
	}

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPEFLCPFMOE_JONMICJOGHF_OFFSET))(this);
	}

	/*
	::IPEFLCPFMOE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IPEFLCPFMOE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IPEFLCPFMOE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* HNKEDOAMKGL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPEFLCPFMOE_HNKEDOAMKGL_OFFSET))(this);
	}

	::System::String* PKJDHLGPEJC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPEFLCPFMOE_PKJDHLGPEJC_OFFSET))(this);
	}

	::System::Int32 OMPHFJGLHNI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPEFLCPFMOE_OMPHFJGLHNI_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPEFLCPFMOE_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPEFLCPFMOE_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Int32 OGOMOLLOCLF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPEFLCPFMOE_OGOMOLLOCLF_OFFSET))(this);
	}

	::System::Boolean CGMMLHNCPAH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IPEFLCPFMOE_CGMMLHNCPAH_OFFSET))(this);
	}

	::System::Boolean JDOAEKALBPP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IPEFLCPFMOE_JDOAEKALBPP_OFFSET))(this);
	}

	::System::Int32 PMKALBEHMDP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPEFLCPFMOE_PMKALBEHMDP_OFFSET))(this);
	}

	::System::String* JHMGOJEBNGL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPEFLCPFMOE_JHMGOJEBNGL_OFFSET))(this);
	}
};
