#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HGHKPLEGJAM_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HGHKPLEGJAM_CBBAOEADKDN_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define HGHKPLEGJAM_CJCOONKABIP_OFFSET UNITYSDK_OFFSET(0x79C250)
#define HGHKPLEGJAM_DHJEJMMLPKC_OFFSET UNITYSDK_OFFSET(0x79B490)
#define HGHKPLEGJAM_DPPKCIEOIGB_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define HGHKPLEGJAM_EDBLPLJKGMJ_OFFSET UNITYSDK_OFFSET(0x79B270)
#define HGHKPLEGJAM_EDIHLKJMIFJ_OFFSET UNITYSDK_OFFSET(0x79BE10)
#define HGHKPLEGJAM_EHGMBEPPAPN_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define HGHKPLEGJAM_EONHIMHHPAL_OFFSET UNITYSDK_OFFSET(0x7A96D0)
#define HGHKPLEGJAM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HGHKPLEGJAM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HGHKPLEGJAM_HPKNCCPOCPE_OFFSET UNITYSDK_OFFSET(0x7A2160)
#define HGHKPLEGJAM_JFKMFAMLLKD_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define HGHKPLEGJAM_KHLKNOKHGLP_OFFSET UNITYSDK_OFFSET(0x79BD30)
#define HGHKPLEGJAM_LNFNHOPDEHH_OFFSET UNITYSDK_OFFSET(0x79F990)
#define HGHKPLEGJAM_MFAHLFACGAK_OFFSET UNITYSDK_OFFSET(0x79B640)
#define HGHKPLEGJAM_NBLHBLELAGG_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define HGHKPLEGJAM_OIJANICGOFC_OFFSET UNITYSDK_OFFSET(0x79B430)
#define HGHKPLEGJAM_PGNBPOEGNPN_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define HGHKPLEGJAM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HGHKPLEGJAM_TypeDefinitionIndex = 15378;

struct alignas(4) HGHKPLEGJAM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGHKPLEGJAM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGHKPLEGJAM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* NBLHBLELAGG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGHKPLEGJAM_NBLHBLELAGG_OFFSET))(this);
	}

	::System::Boolean EDBLPLJKGMJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HGHKPLEGJAM_EDBLPLJKGMJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* JFKMFAMLLKD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGHKPLEGJAM_JFKMFAMLLKD_OFFSET))(this);
	}

	::System::Int32 CBBAOEADKDN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGHKPLEGJAM_CBBAOEADKDN_OFFSET))(this);
	}

	::System::Int32 CJCOONKABIP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGHKPLEGJAM_CJCOONKABIP_OFFSET))(this);
	}

	::System::Int32 HPKNCCPOCPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGHKPLEGJAM_HPKNCCPOCPE_OFFSET))(this);
	}

	::System::Int32 OIJANICGOFC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGHKPLEGJAM_OIJANICGOFC_OFFSET))(this);
	}

	::System::Int32 EHGMBEPPAPN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGHKPLEGJAM_EHGMBEPPAPN_OFFSET))(this);
	}

	::System::Int32 MFAHLFACGAK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGHKPLEGJAM_MFAHLFACGAK_OFFSET))(this);
	}

	::System::Int32 DHJEJMMLPKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGHKPLEGJAM_DHJEJMMLPKC_OFFSET))(this);
	}

	::System::Int32 DPPKCIEOIGB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGHKPLEGJAM_DPPKCIEOIGB_OFFSET))(this);
	}

	::System::Int32 PGNBPOEGNPN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGHKPLEGJAM_PGNBPOEGNPN_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGHKPLEGJAM_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 LNFNHOPDEHH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGHKPLEGJAM_LNFNHOPDEHH_OFFSET))(this);
	}

	::System::Boolean EDIHLKJMIFJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HGHKPLEGJAM_EDIHLKJMIFJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean EONHIMHHPAL(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HGHKPLEGJAM_EONHIMHHPAL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 KHLKNOKHGLP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGHKPLEGJAM_KHLKNOKHGLP_OFFSET))(this);
	}

	/*
	::HGHKPLEGJAM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HGHKPLEGJAM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGHKPLEGJAM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
