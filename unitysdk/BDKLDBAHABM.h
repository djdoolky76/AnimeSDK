#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BDKLDBAHABM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x185F0170)
#define BDKLDBAHABM_BFAGPGLNNEA_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BDKLDBAHABM_CNMFNLKAIDI_OFFSET UNITYSDK_OFFSET(0x79C250)
#define BDKLDBAHABM_DDDNCOLFJEJ_OFFSET UNITYSDK_OFFSET(0x79F730)
#define BDKLDBAHABM_FEFCENNDEMC_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define BDKLDBAHABM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BDKLDBAHABM_GDJJINLBIPI_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define BDKLDBAHABM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BDKLDBAHABM_HBHOJKEJFDP_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define BDKLDBAHABM_HKDGCIFMNJE_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define BDKLDBAHABM_JEFENDBCGFO_OFFSET UNITYSDK_OFFSET(0x7A0500)
#define BDKLDBAHABM_KEDKOLLLPPL_OFFSET UNITYSDK_OFFSET(0x7A0D00)
#define BDKLDBAHABM_LEHNCIJHDHA_OFFSET UNITYSDK_OFFSET(0x7A8CA0)
#define BDKLDBAHABM_LGCBEGFPMCL_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define BDKLDBAHABM_LKBEILCILJF_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define BDKLDBAHABM_LNDPDLHJPOI_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define BDKLDBAHABM_OOEEAAOMMJD_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define BDKLDBAHABM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BDKLDBAHABM_TypeDefinitionIndex = 14062;

struct alignas(4) BDKLDBAHABM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDKLDBAHABM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BDKLDBAHABM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 FEFCENNDEMC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDKLDBAHABM_FEFCENNDEMC_OFFSET))(this);
	}

	::System::Int32 OOEEAAOMMJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDKLDBAHABM_OOEEAAOMMJD_OFFSET))(this);
	}

	::System::String* LKBEILCILJF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDKLDBAHABM_LKBEILCILJF_OFFSET))(this);
	}

	::System::String* GDJJINLBIPI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDKLDBAHABM_GDJJINLBIPI_OFFSET))(this);
	}

	::System::String* KEDKOLLLPPL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDKLDBAHABM_KEDKOLLLPPL_OFFSET))(this);
	}

	/*
	::BDKLDBAHABM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BDKLDBAHABM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BDKLDBAHABM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 HKDGCIFMNJE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDKLDBAHABM_HKDGCIFMNJE_OFFSET))(this);
	}

	::System::String* HBHOJKEJFDP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDKLDBAHABM_HBHOJKEJFDP_OFFSET))(this);
	}

	::System::Int32 LEHNCIJHDHA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDKLDBAHABM_LEHNCIJHDHA_OFFSET))(this);
	}

	::System::Int32 LGCBEGFPMCL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDKLDBAHABM_LGCBEGFPMCL_OFFSET))(this);
	}

	::System::String* JEFENDBCGFO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDKLDBAHABM_JEFENDBCGFO_OFFSET))(this);
	}

	::System::Int32 DDDNCOLFJEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDKLDBAHABM_DDDNCOLFJEJ_OFFSET))(this);
	}

	::System::Int32 CNMFNLKAIDI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDKLDBAHABM_CNMFNLKAIDI_OFFSET))(this);
	}

	/*
	static ::BDKLDBAHABM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BDKLDBAHABM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BDKLDBAHABM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 LNDPDLHJPOI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDKLDBAHABM_LNDPDLHJPOI_OFFSET))(this);
	}

	::System::Int32 BFAGPGLNNEA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDKLDBAHABM_BFAGPGLNNEA_OFFSET))(this);
	}
};
