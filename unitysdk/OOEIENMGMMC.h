#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MBEJEDDNLOH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OOEIENMGMMC_CBHJOAHFANF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OOEIENMGMMC_CCHFOGHFKCP_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define OOEIENMGMMC_DFLDJHNCEIG_OFFSET UNITYSDK_OFFSET(0x79B490)
#define OOEIENMGMMC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OOEIENMGMMC_GAEDNJFJAKM_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define OOEIENMGMMC_GEMNOBLOKDI_OFFSET UNITYSDK_OFFSET(0x80F680)
#define OOEIENMGMMC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OOEIENMGMMC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OOEIENMGMMC_TypeDefinitionIndex = 11535;

struct alignas(4) OOEIENMGMMC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOEIENMGMMC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OOEIENMGMMC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean GEMNOBLOKDI(::System::Int32 NGPKCPFNILA, ::MBEJEDDNLOH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBEJEDDNLOH&))((::PBYTE)hIl2Cpp + OOEIENMGMMC_GEMNOBLOKDI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 DFLDJHNCEIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOEIENMGMMC_DFLDJHNCEIG_OFFSET))(this);
	}

	/*
	::OOEIENMGMMC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OOEIENMGMMC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OOEIENMGMMC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* CCHFOGHFKCP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOEIENMGMMC_CCHFOGHFKCP_OFFSET))(this);
	}

	::System::Int32 GAEDNJFJAKM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOEIENMGMMC_GAEDNJFJAKM_OFFSET))(this);
	}

	::System::Int32 CBHJOAHFANF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOEIENMGMMC_CBHJOAHFANF_OFFSET))(this);
	}
};
