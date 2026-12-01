#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OFPPDMDEKJJ_AECBDNDAOJG_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define OFPPDMDEKJJ_BGPKGPPHPCJ_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define OFPPDMDEKJJ_DIFBMDMCKLA_OFFSET UNITYSDK_OFFSET(0x79F390)
#define OFPPDMDEKJJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OFPPDMDEKJJ_FNHNOMAMELB_OFFSET UNITYSDK_OFFSET(0x79F410)
#define OFPPDMDEKJJ_FOMNPNFOPAA_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define OFPPDMDEKJJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OFPPDMDEKJJ_IBLBBLCPAAB_OFFSET UNITYSDK_OFFSET(0x79C250)
#define OFPPDMDEKJJ_IDBNJJAHHKL_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define OFPPDMDEKJJ_IPIEBGEPBLF_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define OFPPDMDEKJJ_KCDLLKHLKFL_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OFPPDMDEKJJ_NBBNPNLEMLG_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define OFPPDMDEKJJ_NJFEOKLFFPE_OFFSET UNITYSDK_OFFSET(0x79B490)
#define OFPPDMDEKJJ_PAKILPPEKDF_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define OFPPDMDEKJJ_POKGJLFDFJO_OFFSET UNITYSDK_OFFSET(0x79F910)
#define OFPPDMDEKJJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OFPPDMDEKJJ_TypeDefinitionIndex = 13426;

struct alignas(4) OFPPDMDEKJJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFPPDMDEKJJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OFPPDMDEKJJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* FOMNPNFOPAA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFPPDMDEKJJ_FOMNPNFOPAA_OFFSET))(this);
	}

	::System::Int32 NJFEOKLFFPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFPPDMDEKJJ_NJFEOKLFFPE_OFFSET))(this);
	}

	::System::String* IPIEBGEPBLF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFPPDMDEKJJ_IPIEBGEPBLF_OFFSET))(this);
	}

	::System::Int32 KCDLLKHLKFL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFPPDMDEKJJ_KCDLLKHLKFL_OFFSET))(this);
	}

	::System::String* FNHNOMAMELB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFPPDMDEKJJ_FNHNOMAMELB_OFFSET))(this);
	}

	::System::Int32 NBBNPNLEMLG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFPPDMDEKJJ_NBBNPNLEMLG_OFFSET))(this);
	}

	::System::String* BGPKGPPHPCJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFPPDMDEKJJ_BGPKGPPHPCJ_OFFSET))(this);
	}

	::System::Int32 PAKILPPEKDF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFPPDMDEKJJ_PAKILPPEKDF_OFFSET))(this);
	}

	/*
	::OFPPDMDEKJJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OFPPDMDEKJJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OFPPDMDEKJJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* DIFBMDMCKLA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFPPDMDEKJJ_DIFBMDMCKLA_OFFSET))(this);
	}

	::System::String* AECBDNDAOJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFPPDMDEKJJ_AECBDNDAOJG_OFFSET))(this);
	}

	::System::String* POKGJLFDFJO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFPPDMDEKJJ_POKGJLFDFJO_OFFSET))(this);
	}

	::System::Boolean IDBNJJAHHKL(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OFPPDMDEKJJ_IDBNJJAHHKL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 IBLBBLCPAAB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFPPDMDEKJJ_IBLBBLCPAAB_OFFSET))(this);
	}
};
