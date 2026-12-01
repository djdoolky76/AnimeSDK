#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define ONCNMDHGKBH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1F72E7D0)
#define ONCNMDHGKBH_BBPPMILHNNH_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define ONCNMDHGKBH_BDLNMFIDGCL_OFFSET UNITYSDK_OFFSET(0x79B640)
#define ONCNMDHGKBH_CHPFCNPGEIJ_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define ONCNMDHGKBH_EKPPEAENEBE_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define ONCNMDHGKBH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ONCNMDHGKBH_FLMNIBNOONJ_OFFSET UNITYSDK_OFFSET(0x7A1F80)
#define ONCNMDHGKBH_FODFEOMNGMK_OFFSET UNITYSDK_OFFSET(0x7A2160)
#define ONCNMDHGKBH_GCMLPAGIIPE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ONCNMDHGKBH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ONCNMDHGKBH_GFLCGJIEEJB_OFFSET UNITYSDK_OFFSET(0x79B4E0)
#define ONCNMDHGKBH_IHBJDOALCAL_OFFSET UNITYSDK_OFFSET(0x79C250)
#define ONCNMDHGKBH_KJJHBPPOELK_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define ONCNMDHGKBH_LHHPIOFFHGA_OFFSET UNITYSDK_OFFSET(0x7A96D0)
#define ONCNMDHGKBH_LLNPACPHDGG_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define ONCNMDHGKBH_NLDFCBBOGHN_OFFSET UNITYSDK_OFFSET(0x79F390)
#define ONCNMDHGKBH_OIDLELBEGMN_OFFSET UNITYSDK_OFFSET(0x7A80C0)
#define ONCNMDHGKBH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ONCNMDHGKBH_TypeDefinitionIndex = 9663;

struct alignas(4) ONCNMDHGKBH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONCNMDHGKBH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONCNMDHGKBH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean OIDLELBEGMN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ONCNMDHGKBH_OIDLELBEGMN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean GFLCGJIEEJB(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ONCNMDHGKBH_GFLCGJIEEJB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean LHHPIOFFHGA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ONCNMDHGKBH_LHHPIOFFHGA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 FLMNIBNOONJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONCNMDHGKBH_FLMNIBNOONJ_OFFSET))(this);
	}

	::System::String* NLDFCBBOGHN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONCNMDHGKBH_NLDFCBBOGHN_OFFSET))(this);
	}

	::System::Int32 EKPPEAENEBE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONCNMDHGKBH_EKPPEAENEBE_OFFSET))(this);
	}

	/*
	::ONCNMDHGKBH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ONCNMDHGKBH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONCNMDHGKBH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GCMLPAGIIPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONCNMDHGKBH_GCMLPAGIIPE_OFFSET))(this);
	}

	::System::Int32 BDLNMFIDGCL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONCNMDHGKBH_BDLNMFIDGCL_OFFSET))(this);
	}

	/*
	static ::ONCNMDHGKBH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ONCNMDHGKBH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ONCNMDHGKBH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean KJJHBPPOELK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ONCNMDHGKBH_KJJHBPPOELK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 LLNPACPHDGG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONCNMDHGKBH_LLNPACPHDGG_OFFSET))(this);
	}

	::System::Int32 BBPPMILHNNH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONCNMDHGKBH_BBPPMILHNNH_OFFSET))(this);
	}

	::System::Int32 FODFEOMNGMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONCNMDHGKBH_FODFEOMNGMK_OFFSET))(this);
	}

	::System::Int32 CHPFCNPGEIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONCNMDHGKBH_CHPFCNPGEIJ_OFFSET))(this);
	}

	::System::Int32 IHBJDOALCAL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONCNMDHGKBH_IHBJDOALCAL_OFFSET))(this);
	}
};
