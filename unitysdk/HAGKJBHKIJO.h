#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LNAPKMKCPCC.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HAGKJBHKIJO_AFPFLCBMKEP_OFFSET UNITYSDK_OFFSET(0x79C250)
#define HAGKJBHKIJO_AIMJCFIPABC_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define HAGKJBHKIJO_AJLFBFGIKEH_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define HAGKJBHKIJO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1822C320)
#define HAGKJBHKIJO_BJHPAMIONCL_OFFSET UNITYSDK_OFFSET(0x79D6E0)
#define HAGKJBHKIJO_BPNMJGKBOMF_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define HAGKJBHKIJO_EILEKFIDADL_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define HAGKJBHKIJO_EKFHMCNHLMG_OFFSET UNITYSDK_OFFSET(0x796EF0)
#define HAGKJBHKIJO_FIHOMOBHHLK_OFFSET UNITYSDK_OFFSET(0x8489B0)
#define HAGKJBHKIJO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HAGKJBHKIJO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HAGKJBHKIJO_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HAGKJBHKIJO_JGEDFALOBBO_OFFSET UNITYSDK_OFFSET(0x79F910)
#define HAGKJBHKIJO_KPCDENLCAEG_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define HAGKJBHKIJO_LNDPDLHJPOI_OFFSET UNITYSDK_OFFSET(0x793020)
#define HAGKJBHKIJO_NACKEFJCHLB_OFFSET UNITYSDK_OFFSET(0x7A0500)
#define HAGKJBHKIJO_NJMFKKJEFFB_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define HAGKJBHKIJO_NOEDKOIKNKH_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define HAGKJBHKIJO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HAGKJBHKIJO_TypeDefinitionIndex = 12108;

struct alignas(4) HAGKJBHKIJO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGKJBHKIJO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HAGKJBHKIJO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* NACKEFJCHLB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGKJBHKIJO_NACKEFJCHLB_OFFSET))(this);
	}

	::System::Int32 BPNMJGKBOMF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGKJBHKIJO_BPNMJGKBOMF_OFFSET))(this);
	}

	::System::Int32 KPCDENLCAEG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGKJBHKIJO_KPCDENLCAEG_OFFSET))(this);
	}

	/*
	static ::HAGKJBHKIJO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HAGKJBHKIJO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HAGKJBHKIJO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* AIMJCFIPABC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGKJBHKIJO_AIMJCFIPABC_OFFSET))(this);
	}

	::System::Int32 NJMFKKJEFFB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGKJBHKIJO_NJMFKKJEFFB_OFFSET))(this);
	}

	::System::Int32 AFPFLCBMKEP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGKJBHKIJO_AFPFLCBMKEP_OFFSET))(this);
	}

	::System::Int32 EILEKFIDADL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGKJBHKIJO_EILEKFIDADL_OFFSET))(this);
	}

	::System::String* AJLFBFGIKEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGKJBHKIJO_AJLFBFGIKEH_OFFSET))(this);
	}

	::System::String* NOEDKOIKNKH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGKJBHKIJO_NOEDKOIKNKH_OFFSET))(this);
	}

	::System::Nullable_1<::LNAPKMKCPCC> FIHOMOBHHLK()
	{
		return ((::System::Nullable_1<::LNAPKMKCPCC>(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGKJBHKIJO_FIHOMOBHHLK_OFFSET))(this);
	}

	::System::String* JGEDFALOBBO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGKJBHKIJO_JGEDFALOBBO_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGKJBHKIJO_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::String* EKFHMCNHLMG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGKJBHKIJO_EKFHMCNHLMG_OFFSET))(this);
	}

	/*
	::HAGKJBHKIJO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HAGKJBHKIJO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HAGKJBHKIJO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 LNDPDLHJPOI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGKJBHKIJO_LNDPDLHJPOI_OFFSET))(this);
	}

	::System::String* BJHPAMIONCL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGKJBHKIJO_BJHPAMIONCL_OFFSET))(this);
	}
};
