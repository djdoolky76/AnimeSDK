#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define ECJBMBKEGBJ_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ECJBMBKEGBJ_DLJCKHPIDLJ_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define ECJBMBKEGBJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ECJBMBKEGBJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ECJBMBKEGBJ_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define ECJBMBKEGBJ_HFILFDPJMIA_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define ECJBMBKEGBJ_IJKAMPFKDLJ_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define ECJBMBKEGBJ_IPKLOLHGFAL_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define ECJBMBKEGBJ_JOFBALICAJN_OFFSET UNITYSDK_OFFSET(0x79C250)
#define ECJBMBKEGBJ_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define ECJBMBKEGBJ_LMIGMDBIADG_OFFSET UNITYSDK_OFFSET(0x79B490)
#define ECJBMBKEGBJ_NJCNJBJHKCM_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define ECJBMBKEGBJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ECJBMBKEGBJ_TypeDefinitionIndex = 16020;

struct alignas(4) ECJBMBKEGBJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJBMBKEGBJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ECJBMBKEGBJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJBMBKEGBJ_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Int32 NJCNJBJHKCM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJBMBKEGBJ_NJCNJBJHKCM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJBMBKEGBJ_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 JOFBALICAJN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJBMBKEGBJ_JOFBALICAJN_OFFSET))(this);
	}

	/*
	::ECJBMBKEGBJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ECJBMBKEGBJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ECJBMBKEGBJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 LMIGMDBIADG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJBMBKEGBJ_LMIGMDBIADG_OFFSET))(this);
	}

	::System::Int32 DLJCKHPIDLJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJBMBKEGBJ_DLJCKHPIDLJ_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJBMBKEGBJ_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::String* HFILFDPJMIA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJBMBKEGBJ_HFILFDPJMIA_OFFSET))(this);
	}

	::System::Int32 IJKAMPFKDLJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJBMBKEGBJ_IJKAMPFKDLJ_OFFSET))(this);
	}

	::System::Int32 IPKLOLHGFAL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJBMBKEGBJ_IPKLOLHGFAL_OFFSET))(this);
	}
};
