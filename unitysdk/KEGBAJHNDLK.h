#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define KEGBAJHNDLK_EFONCBDAELC_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define KEGBAJHNDLK_EOPHDLJGJPN_OFFSET UNITYSDK_OFFSET(0x79B490)
#define KEGBAJHNDLK_FJJIEKNOANP_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define KEGBAJHNDLK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KEGBAJHNDLK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KEGBAJHNDLK_GNBCALKKMPF_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define KEGBAJHNDLK_IDGIKBMKNLG_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KEGBAJHNDLK_JDCFJNODPMI_OFFSET UNITYSDK_OFFSET(0x7A7F40)
#define KEGBAJHNDLK_PGMLGOMABCP_OFFSET UNITYSDK_OFFSET(0x79B640)
#define KEGBAJHNDLK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KEGBAJHNDLK_TypeDefinitionIndex = 9450;

struct alignas(4) KEGBAJHNDLK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEGBAJHNDLK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KEGBAJHNDLK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 FJJIEKNOANP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEGBAJHNDLK_FJJIEKNOANP_OFFSET))(this);
	}

	::System::Int32 GNBCALKKMPF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEGBAJHNDLK_GNBCALKKMPF_OFFSET))(this);
	}

	::System::Int32 EFONCBDAELC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEGBAJHNDLK_EFONCBDAELC_OFFSET))(this);
	}

	::System::Int32 EOPHDLJGJPN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEGBAJHNDLK_EOPHDLJGJPN_OFFSET))(this);
	}

	/*
	::KEGBAJHNDLK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KEGBAJHNDLK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KEGBAJHNDLK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 IDGIKBMKNLG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEGBAJHNDLK_IDGIKBMKNLG_OFFSET))(this);
	}

	::System::Single JDCFJNODPMI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KEGBAJHNDLK_JDCFJNODPMI_OFFSET))(this);
	}

	::System::Int32 PGMLGOMABCP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEGBAJHNDLK_PGMLGOMABCP_OFFSET))(this);
	}
};
