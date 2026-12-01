#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define DDNEIOHJGCD_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DDNEIOHJGCD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x190B9150)
#define DDNEIOHJGCD_BBIGJMGAJCI_OFFSET UNITYSDK_OFFSET(0x79B490)
#define DDNEIOHJGCD_DPGAEDAHBOA_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define DDNEIOHJGCD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DDNEIOHJGCD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DDNEIOHJGCD_KNDABEFIEPA_OFFSET UNITYSDK_OFFSET(0x79C250)
#define DDNEIOHJGCD_NPOLFNPKILE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DDNEIOHJGCD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DDNEIOHJGCD_TypeDefinitionIndex = 13792;

struct alignas(4) DDNEIOHJGCD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDNEIOHJGCD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDNEIOHJGCD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::DDNEIOHJGCD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DDNEIOHJGCD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDNEIOHJGCD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NPOLFNPKILE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDNEIOHJGCD_NPOLFNPKILE_OFFSET))(this);
	}

	::System::Int32 DPGAEDAHBOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDNEIOHJGCD_DPGAEDAHBOA_OFFSET))(this);
	}

	/*
	static ::DDNEIOHJGCD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 OANDAOJEAPJ, ::System::Int32 DNDFCPEBPPJ, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DDNEIOHJGCD(*)(::System::Int32, ::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DDNEIOHJGCD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, OANDAOJEAPJ, DNDFCPEBPPJ, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 KNDABEFIEPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDNEIOHJGCD_KNDABEFIEPA_OFFSET))(this);
	}

	::System::Int32 BBIGJMGAJCI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDNEIOHJGCD_BBIGJMGAJCI_OFFSET))(this);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDNEIOHJGCD_AFFDDFIPBMK_OFFSET))(this);
	}
};
