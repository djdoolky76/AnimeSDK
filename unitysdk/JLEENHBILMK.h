#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JLEENHBILMK_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JLEENHBILMK_BOCKKJDOOHJ_OFFSET UNITYSDK_OFFSET(0x79B640)
#define JLEENHBILMK_CEGBKMENAMO_OFFSET UNITYSDK_OFFSET(0x79B430)
#define JLEENHBILMK_DNBOJLBAHGO_OFFSET UNITYSDK_OFFSET(0x79B270)
#define JLEENHBILMK_FEFADPNPNOG_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define JLEENHBILMK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JLEENHBILMK_GCMLPAGIIPE_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define JLEENHBILMK_GDDOFLNPAJD_OFFSET UNITYSDK_OFFSET(0x79F390)
#define JLEENHBILMK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JLEENHBILMK_HCHAJBKCHNP_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define JLEENHBILMK_HJFAENOLCMM_OFFSET UNITYSDK_OFFSET(0x79B350)
#define JLEENHBILMK_LKPKJCJHEIL_OFFSET UNITYSDK_OFFSET(0x79B490)
#define JLEENHBILMK_PLMNCEOHGKC_OFFSET UNITYSDK_OFFSET(0x79F990)
#define JLEENHBILMK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JLEENHBILMK_TypeDefinitionIndex = 17242;

struct alignas(4) JLEENHBILMK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEENHBILMK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JLEENHBILMK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 CEGBKMENAMO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEENHBILMK_CEGBKMENAMO_OFFSET))(this);
	}

	::System::Boolean HJFAENOLCMM(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JLEENHBILMK_HJFAENOLCMM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 FEFADPNPNOG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEENHBILMK_FEFADPNPNOG_OFFSET))(this);
	}

	::System::Int32 PLMNCEOHGKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEENHBILMK_PLMNCEOHGKC_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEENHBILMK_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 GCMLPAGIIPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEENHBILMK_GCMLPAGIIPE_OFFSET))(this);
	}

	::System::String* GDDOFLNPAJD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEENHBILMK_GDDOFLNPAJD_OFFSET))(this);
	}

	::System::Int32 BOCKKJDOOHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEENHBILMK_BOCKKJDOOHJ_OFFSET))(this);
	}

	::System::Int32 LKPKJCJHEIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEENHBILMK_LKPKJCJHEIL_OFFSET))(this);
	}

	/*
	::JLEENHBILMK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JLEENHBILMK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JLEENHBILMK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean DNBOJLBAHGO(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JLEENHBILMK_DNBOJLBAHGO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 HCHAJBKCHNP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEENHBILMK_HCHAJBKCHNP_OFFSET))(this);
	}
};
