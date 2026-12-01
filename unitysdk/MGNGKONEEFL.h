#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MGNGKONEEFL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D7E8650)
#define MGNGKONEEFL_ALCMDMBKGFE_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define MGNGKONEEFL_CKBLMLBFKGC_OFFSET UNITYSDK_OFFSET(0x79F670)
#define MGNGKONEEFL_DMBONGIFOLP_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define MGNGKONEEFL_EANEPBIIBOD_OFFSET UNITYSDK_OFFSET(0x79C190)
#define MGNGKONEEFL_EKBJHPFDMPC_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define MGNGKONEEFL_FDJEDKNCIKI_OFFSET UNITYSDK_OFFSET(0x79B640)
#define MGNGKONEEFL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MGNGKONEEFL_FKBAMDEPNBE_OFFSET UNITYSDK_OFFSET(0x79C140)
#define MGNGKONEEFL_GEANMJEMBME_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define MGNGKONEEFL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MGNGKONEEFL_GNPOGDBEPLD_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define MGNGKONEEFL_GOMHCEBIIHP_OFFSET UNITYSDK_OFFSET(0x79BF60)
#define MGNGKONEEFL_IAODKOLOHLJ_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define MGNGKONEEFL_JJALKDFFAOI_OFFSET UNITYSDK_OFFSET(0x79C250)
#define MGNGKONEEFL_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x79F730)
#define MGNGKONEEFL_KJJPFIENCNL_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MGNGKONEEFL_MCCILKFDEOH_OFFSET UNITYSDK_OFFSET(0x79BD30)
#define MGNGKONEEFL_MPMOCEODCIE_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define MGNGKONEEFL_OBDANPDOOFP_OFFSET UNITYSDK_OFFSET(0x796130)
#define MGNGKONEEFL_PKBAGICIFFO_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define MGNGKONEEFL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MGNGKONEEFL_TypeDefinitionIndex = 13008;

struct alignas(4) MGNGKONEEFL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGNGKONEEFL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MGNGKONEEFL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GNPOGDBEPLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGNGKONEEFL_GNPOGDBEPLD_OFFSET))(this);
	}

	::System::String* ALCMDMBKGFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGNGKONEEFL_ALCMDMBKGFE_OFFSET))(this);
	}

	/*
	::MGNGKONEEFL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MGNGKONEEFL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MGNGKONEEFL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 EANEPBIIBOD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGNGKONEEFL_EANEPBIIBOD_OFFSET))(this);
	}

	::System::Boolean GOMHCEBIIHP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MGNGKONEEFL_GOMHCEBIIHP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::MGNGKONEEFL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MGNGKONEEFL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MGNGKONEEFL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 GEANMJEMBME()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGNGKONEEFL_GEANMJEMBME_OFFSET))(this);
	}

	::System::Int32 MPMOCEODCIE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGNGKONEEFL_MPMOCEODCIE_OFFSET))(this);
	}

	::System::Int32 FKBAMDEPNBE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGNGKONEEFL_FKBAMDEPNBE_OFFSET))(this);
	}

	::System::Int32 MCCILKFDEOH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGNGKONEEFL_MCCILKFDEOH_OFFSET))(this);
	}

	::System::String* DMBONGIFOLP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGNGKONEEFL_DMBONGIFOLP_OFFSET))(this);
	}

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGNGKONEEFL_JONMICJOGHF_OFFSET))(this);
	}

	::System::Boolean CKBLMLBFKGC(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + MGNGKONEEFL_CKBLMLBFKGC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* IAODKOLOHLJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGNGKONEEFL_IAODKOLOHLJ_OFFSET))(this);
	}

	::System::Int32 OBDANPDOOFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGNGKONEEFL_OBDANPDOOFP_OFFSET))(this);
	}

	::System::String* PKBAGICIFFO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGNGKONEEFL_PKBAGICIFFO_OFFSET))(this);
	}

	::System::Int32 EKBJHPFDMPC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGNGKONEEFL_EKBJHPFDMPC_OFFSET))(this);
	}

	::System::Int32 FDJEDKNCIKI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGNGKONEEFL_FDJEDKNCIKI_OFFSET))(this);
	}

	::System::Int32 JJALKDFFAOI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGNGKONEEFL_JJALKDFFAOI_OFFSET))(this);
	}

	::System::Int32 KJJPFIENCNL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGNGKONEEFL_KJJPFIENCNL_OFFSET))(this);
	}
};
