#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AHEKEELBEGI.h"
#include "unitysdk/MBEJEDDNLOH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LGNIKDMAOBF_AKGMMIECIIN_OFFSET UNITYSDK_OFFSET(0x79C190)
#define LGNIKDMAOBF_BFECAHADBAK_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define LGNIKDMAOBF_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define LGNIKDMAOBF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LGNIKDMAOBF_COGJPFKDOOJ_OFFSET UNITYSDK_OFFSET(0x7A87C0)
#define LGNIKDMAOBF_DCJECIGELLP_OFFSET UNITYSDK_OFFSET(0x79C2A0)
#define LGNIKDMAOBF_FEDAGFPNGOC_OFFSET UNITYSDK_OFFSET(0x79C1F0)
#define LGNIKDMAOBF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LGNIKDMAOBF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LGNIKDMAOBF_HBAIEALNEOE_OFFSET UNITYSDK_OFFSET(0x79F670)
#define LGNIKDMAOBF_HILJPPMLOGA_OFFSET UNITYSDK_OFFSET(0x79F910)
#define LGNIKDMAOBF_JKEJBDONBKN_OFFSET UNITYSDK_OFFSET(0x79F490)
#define LGNIKDMAOBF_KDPDMADONLB_OFFSET UNITYSDK_OFFSET(0x7D62A0)
#define LGNIKDMAOBF_KHIPGLBHJNL_OFFSET UNITYSDK_OFFSET(0x79BD30)
#define LGNIKDMAOBF_MHHAPCGBOON_OFFSET UNITYSDK_OFFSET(0x79B490)
#define LGNIKDMAOBF_PDFBBBKDHHF_OFFSET UNITYSDK_OFFSET(0x79C250)
#define LGNIKDMAOBF_PMGGPPCCIIO_OFFSET UNITYSDK_OFFSET(0x843A20)
#define LGNIKDMAOBF_POLELICFGBJ_OFFSET UNITYSDK_OFFSET(0x7A21C0)
#define LGNIKDMAOBF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LGNIKDMAOBF_TypeDefinitionIndex = 13510;

struct alignas(4) LGNIKDMAOBF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGNIKDMAOBF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LGNIKDMAOBF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 AKGMMIECIIN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGNIKDMAOBF_AKGMMIECIIN_OFFSET))(this);
	}

	::System::Int32 PDFBBBKDHHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGNIKDMAOBF_PDFBBBKDHHF_OFFSET))(this);
	}

	/*
	::LGNIKDMAOBF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LGNIKDMAOBF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LGNIKDMAOBF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean PMGGPPCCIIO(::System::Int32 NGPKCPFNILA, ::MBEJEDDNLOH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBEJEDDNLOH&))((::PBYTE)hIl2Cpp + LGNIKDMAOBF_PMGGPPCCIIO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean COGJPFKDOOJ(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + LGNIKDMAOBF_COGJPFKDOOJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean HBAIEALNEOE(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + LGNIKDMAOBF_HBAIEALNEOE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean JKEJBDONBKN(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + LGNIKDMAOBF_JKEJBDONBKN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 KHIPGLBHJNL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGNIKDMAOBF_KHIPGLBHJNL_OFFSET))(this);
	}

	::System::Int32 BFECAHADBAK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGNIKDMAOBF_BFECAHADBAK_OFFSET))(this);
	}

	::System::String* HILJPPMLOGA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGNIKDMAOBF_HILJPPMLOGA_OFFSET))(this);
	}

	::System::Int32 POLELICFGBJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGNIKDMAOBF_POLELICFGBJ_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGNIKDMAOBF_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGNIKDMAOBF_BFNCIKBAHGH_OFFSET))(this);
	}

	::System::Int32 FEDAGFPNGOC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGNIKDMAOBF_FEDAGFPNGOC_OFFSET))(this);
	}

	::System::Int32 MHHAPCGBOON()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGNIKDMAOBF_MHHAPCGBOON_OFFSET))(this);
	}

	::System::Boolean KDPDMADONLB(::System::Int32 NGPKCPFNILA, ::AHEKEELBEGI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AHEKEELBEGI&))((::PBYTE)hIl2Cpp + LGNIKDMAOBF_KDPDMADONLB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 DCJECIGELLP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGNIKDMAOBF_DCJECIGELLP_OFFSET))(this);
	}
};
