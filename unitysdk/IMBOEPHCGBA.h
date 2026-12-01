#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OMAIEFPDEAP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IMBOEPHCGBA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16950E20)
#define IMBOEPHCGBA_APIENCKAGBL_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define IMBOEPHCGBA_BDFCFEPCJNK_OFFSET UNITYSDK_OFFSET(0x79B270)
#define IMBOEPHCGBA_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IMBOEPHCGBA_BPKHMPFEOIC_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define IMBOEPHCGBA_CCCPMCANEAF_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define IMBOEPHCGBA_DLDEFKOOMOE_OFFSET UNITYSDK_OFFSET(0x79B560)
#define IMBOEPHCGBA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IMBOEPHCGBA_FPFIHMDLGJP_OFFSET UNITYSDK_OFFSET(0x79B4E0)
#define IMBOEPHCGBA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IMBOEPHCGBA_HAJHEEHNLBM_OFFSET UNITYSDK_OFFSET(0x7A92E0)
#define IMBOEPHCGBA_KFGGMNAMPGA_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define IMBOEPHCGBA_LIKJGBMLFHE_OFFSET UNITYSDK_OFFSET(0x79B430)
#define IMBOEPHCGBA_LLOCEDICKED_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define IMBOEPHCGBA_LPFLPCMCNIM_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define IMBOEPHCGBA_PABHNNDJEGE_OFFSET UNITYSDK_OFFSET(0x79F390)
#define IMBOEPHCGBA_PNDMGKOEAEJ_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define IMBOEPHCGBA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IMBOEPHCGBA_TypeDefinitionIndex = 11205;

struct alignas(4) IMBOEPHCGBA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMBOEPHCGBA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IMBOEPHCGBA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean HAJHEEHNLBM(::System::Int32 NGPKCPFNILA, ::OMAIEFPDEAP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OMAIEFPDEAP&))((::PBYTE)hIl2Cpp + IMBOEPHCGBA_HAJHEEHNLBM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean LPFLPCMCNIM(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + IMBOEPHCGBA_LPFLPCMCNIM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 KFGGMNAMPGA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMBOEPHCGBA_KFGGMNAMPGA_OFFSET))(this);
	}

	::System::Int32 CCCPMCANEAF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMBOEPHCGBA_CCCPMCANEAF_OFFSET))(this);
	}

	::System::Int32 APIENCKAGBL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMBOEPHCGBA_APIENCKAGBL_OFFSET))(this);
	}

	::System::Int32 LIKJGBMLFHE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMBOEPHCGBA_LIKJGBMLFHE_OFFSET))(this);
	}

	::System::Boolean PNDMGKOEAEJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + IMBOEPHCGBA_PNDMGKOEAEJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean FPFIHMDLGJP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + IMBOEPHCGBA_FPFIHMDLGJP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean BDFCFEPCJNK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + IMBOEPHCGBA_BDFCFEPCJNK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::IMBOEPHCGBA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IMBOEPHCGBA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IMBOEPHCGBA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMBOEPHCGBA_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* PABHNNDJEGE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMBOEPHCGBA_PABHNNDJEGE_OFFSET))(this);
	}

	::System::Int32 DLDEFKOOMOE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMBOEPHCGBA_DLDEFKOOMOE_OFFSET))(this);
	}

	::System::Int32 LLOCEDICKED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMBOEPHCGBA_LLOCEDICKED_OFFSET))(this);
	}

	::System::String* BPKHMPFEOIC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMBOEPHCGBA_BPKHMPFEOIC_OFFSET))(this);
	}

	/*
	static ::IMBOEPHCGBA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IMBOEPHCGBA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IMBOEPHCGBA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
