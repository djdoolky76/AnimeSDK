#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NJAPDFNGCPB_AJGIMILBENM_OFFSET UNITYSDK_OFFSET(0x79B490)
#define NJAPDFNGCPB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18C53A40)
#define NJAPDFNGCPB_BPBMPLOEICL_OFFSET UNITYSDK_OFFSET(0x7AA530)
#define NJAPDFNGCPB_CKIBKAKPGHF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NJAPDFNGCPB_EFNEFFHGOCH_OFFSET UNITYSDK_OFFSET(0x79C140)
#define NJAPDFNGCPB_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define NJAPDFNGCPB_FABJEHLICAP_OFFSET UNITYSDK_OFFSET(0x812960)
#define NJAPDFNGCPB_FCCPDHKGIGD_OFFSET UNITYSDK_OFFSET(0x796130)
#define NJAPDFNGCPB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NJAPDFNGCPB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NJAPDFNGCPB_GFEGLJIHMIB_OFFSET UNITYSDK_OFFSET(0x7AA590)
#define NJAPDFNGCPB_HIKCFFFPJBC_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define NJAPDFNGCPB_HLFMEALILIC_OFFSET UNITYSDK_OFFSET(0x7AA350)
#define NJAPDFNGCPB_KHPFOMEECNO_OFFSET UNITYSDK_OFFSET(0x7A8C00)
#define NJAPDFNGCPB_KKCKCJBGAAN_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define NJAPDFNGCPB_KKMCFGOPJCO_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define NJAPDFNGCPB_LOBOLAAKOLH_OFFSET UNITYSDK_OFFSET(0x7AA6D0)
#define NJAPDFNGCPB_OGLGBNNEDCI_OFFSET UNITYSDK_OFFSET(0x79FFC0)
#define NJAPDFNGCPB_PGEENBKJMHF_OFFSET UNITYSDK_OFFSET(0x7AA4B0)
#define NJAPDFNGCPB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NJAPDFNGCPB_TypeDefinitionIndex = 11365;

struct alignas(4) NJAPDFNGCPB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJAPDFNGCPB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NJAPDFNGCPB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 HIKCFFFPJBC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJAPDFNGCPB_HIKCFFFPJBC_OFFSET))(this);
	}

	::System::Int32 FCCPDHKGIGD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJAPDFNGCPB_FCCPDHKGIGD_OFFSET))(this);
	}

	::System::Int32 KHPFOMEECNO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJAPDFNGCPB_KHPFOMEECNO_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJAPDFNGCPB_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Boolean LOBOLAAKOLH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + NJAPDFNGCPB_LOBOLAAKOLH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 AJGIMILBENM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJAPDFNGCPB_AJGIMILBENM_OFFSET))(this);
	}

	::System::Int32 CKIBKAKPGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJAPDFNGCPB_CKIBKAKPGHF_OFFSET))(this);
	}

	::System::Int32 BPBMPLOEICL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJAPDFNGCPB_BPBMPLOEICL_OFFSET))(this);
	}

	::System::Int32 OGLGBNNEDCI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJAPDFNGCPB_OGLGBNNEDCI_OFFSET))(this);
	}

	::System::Boolean HLFMEALILIC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + NJAPDFNGCPB_HLFMEALILIC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean PGEENBKJMHF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + NJAPDFNGCPB_PGEENBKJMHF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::NJAPDFNGCPB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NJAPDFNGCPB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NJAPDFNGCPB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 EFNEFFHGOCH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJAPDFNGCPB_EFNEFFHGOCH_OFFSET))(this);
	}

	::System::Int32 GFEGLJIHMIB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJAPDFNGCPB_GFEGLJIHMIB_OFFSET))(this);
	}

	::System::Int32 KKCKCJBGAAN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJAPDFNGCPB_KKCKCJBGAAN_OFFSET))(this);
	}

	::System::Boolean FABJEHLICAP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NJAPDFNGCPB_FABJEHLICAP_OFFSET))(this);
	}

	::System::String* KKMCFGOPJCO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJAPDFNGCPB_KKMCFGOPJCO_OFFSET))(this);
	}

	/*
	::NJAPDFNGCPB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NJAPDFNGCPB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NJAPDFNGCPB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
