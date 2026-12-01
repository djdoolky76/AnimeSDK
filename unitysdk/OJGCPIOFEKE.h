#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OJGCPIOFEKE_AIAILBNDAKE_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define OJGCPIOFEKE_BJCDFGGMBEJ_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define OJGCPIOFEKE_DLPGFEAECCG_OFFSET UNITYSDK_OFFSET(0x79B490)
#define OJGCPIOFEKE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OJGCPIOFEKE_FOAMJGOEEFP_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define OJGCPIOFEKE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OJGCPIOFEKE_HNCFDIPFAKC_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define OJGCPIOFEKE_IDIEGCDJLDN_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OJGCPIOFEKE_LKHNOJBPMPK_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define OJGCPIOFEKE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OJGCPIOFEKE_TypeDefinitionIndex = 13832;

struct alignas(4) OJGCPIOFEKE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJGCPIOFEKE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OJGCPIOFEKE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean LKHNOJBPMPK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OJGCPIOFEKE_LKHNOJBPMPK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::OJGCPIOFEKE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OJGCPIOFEKE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OJGCPIOFEKE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 DLPGFEAECCG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJGCPIOFEKE_DLPGFEAECCG_OFFSET))(this);
	}

	::System::String* AIAILBNDAKE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJGCPIOFEKE_AIAILBNDAKE_OFFSET))(this);
	}

	::System::Int32 BJCDFGGMBEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJGCPIOFEKE_BJCDFGGMBEJ_OFFSET))(this);
	}

	::System::Int32 IDIEGCDJLDN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJGCPIOFEKE_IDIEGCDJLDN_OFFSET))(this);
	}

	::System::Int32 HNCFDIPFAKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJGCPIOFEKE_HNCFDIPFAKC_OFFSET))(this);
	}

	::System::Int32 FOAMJGOEEFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJGCPIOFEKE_FOAMJGOEEFP_OFFSET))(this);
	}
};
