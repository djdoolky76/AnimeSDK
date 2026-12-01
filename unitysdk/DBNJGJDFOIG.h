#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MBEJEDDNLOH.h"

namespace FlatBuffers { class ByteBuffer; }

#define DBNJGJDFOIG_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DBNJGJDFOIG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1CF8DBB0)
#define DBNJGJDFOIG_BBIGJMGAJCI_OFFSET UNITYSDK_OFFSET(0x79B490)
#define DBNJGJDFOIG_DPGAEDAHBOA_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define DBNJGJDFOIG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DBNJGJDFOIG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DBNJGJDFOIG_KNDABEFIEPA_OFFSET UNITYSDK_OFFSET(0x79C250)
#define DBNJGJDFOIG_NBLCENMALAN_OFFSET UNITYSDK_OFFSET(0x79B560)
#define DBNJGJDFOIG_NPOLFNPKILE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DBNJGJDFOIG_PPOKBDKJEKH_OFFSET UNITYSDK_OFFSET(0x809330)
#define DBNJGJDFOIG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DBNJGJDFOIG_TypeDefinitionIndex = 13219;

struct alignas(4) DBNJGJDFOIG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBNJGJDFOIG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DBNJGJDFOIG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 NBLCENMALAN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBNJGJDFOIG_NBLCENMALAN_OFFSET))(this);
	}

	::System::Int32 BBIGJMGAJCI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBNJGJDFOIG_BBIGJMGAJCI_OFFSET))(this);
	}

	::System::Int32 KNDABEFIEPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBNJGJDFOIG_KNDABEFIEPA_OFFSET))(this);
	}

	::System::Boolean PPOKBDKJEKH(::System::Int32 NGPKCPFNILA, ::MBEJEDDNLOH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBEJEDDNLOH&))((::PBYTE)hIl2Cpp + DBNJGJDFOIG_PPOKBDKJEKH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 DPGAEDAHBOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBNJGJDFOIG_DPGAEDAHBOA_OFFSET))(this);
	}

	/*
	static ::DBNJGJDFOIG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 OANDAOJEAPJ, ::System::Int32 DNDFCPEBPPJ, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DBNJGJDFOIG(*)(::System::Int32, ::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DBNJGJDFOIG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, OANDAOJEAPJ, DNDFCPEBPPJ, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 NPOLFNPKILE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBNJGJDFOIG_NPOLFNPKILE_OFFSET))(this);
	}

	/*
	::DBNJGJDFOIG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DBNJGJDFOIG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DBNJGJDFOIG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBNJGJDFOIG_AFFDDFIPBMK_OFFSET))(this);
	}
};
