#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HGLIAPDHENM_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HGLIAPDHENM_CIMMMLEDMAE_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define HGLIAPDHENM_CNGPHOOAGCD_OFFSET UNITYSDK_OFFSET(0x79BF60)
#define HGLIAPDHENM_DPGJJOIBKGK_OFFSET UNITYSDK_OFFSET(0x79C2A0)
#define HGLIAPDHENM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HGLIAPDHENM_FPLJNKFHKHK_OFFSET UNITYSDK_OFFSET(0x79C1F0)
#define HGLIAPDHENM_GBIPNANDOKO_OFFSET UNITYSDK_OFFSET(0x79C190)
#define HGLIAPDHENM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HGLIAPDHENM_IDKNFPBMHFE_OFFSET UNITYSDK_OFFSET(0x79C250)
#define HGLIAPDHENM_JEDKENKPJBE_OFFSET UNITYSDK_OFFSET(0x79B490)
#define HGLIAPDHENM_JFAKLMNJFOD_OFFSET UNITYSDK_OFFSET(0x79BD30)
#define HGLIAPDHENM_JKELHHDAPLJ_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define HGLIAPDHENM_KLMPALJEMHH_OFFSET UNITYSDK_OFFSET(0x79BEE0)
#define HGLIAPDHENM_LLNIDPHGHMP_OFFSET UNITYSDK_OFFSET(0x79BE10)
#define HGLIAPDHENM_MBJAMIFBMCE_OFFSET UNITYSDK_OFFSET(0x79C140)
#define HGLIAPDHENM_MJOMGCCNPDO_OFFSET UNITYSDK_OFFSET(0x79BD90)
#define HGLIAPDHENM_NFGGFNNAMIB_OFFSET UNITYSDK_OFFSET(0x79C060)
#define HGLIAPDHENM_OAJNDJHBGJM_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define HGLIAPDHENM_OCEBOJDGBDP_OFFSET UNITYSDK_OFFSET(0x79C0C0)
#define HGLIAPDHENM_PMPLGOPEOLJ_OFFSET UNITYSDK_OFFSET(0x79B640)
#define HGLIAPDHENM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HGLIAPDHENM_TypeDefinitionIndex = 9381;

struct alignas(4) HGLIAPDHENM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGLIAPDHENM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGLIAPDHENM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 CIMMMLEDMAE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGLIAPDHENM_CIMMMLEDMAE_OFFSET))(this);
	}

	/*
	::HGLIAPDHENM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HGLIAPDHENM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGLIAPDHENM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 JFAKLMNJFOD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGLIAPDHENM_JFAKLMNJFOD_OFFSET))(this);
	}

	::System::Boolean MJOMGCCNPDO(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HGLIAPDHENM_MJOMGCCNPDO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGLIAPDHENM_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean LLNIDPHGHMP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HGLIAPDHENM_LLNIDPHGHMP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 JKELHHDAPLJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGLIAPDHENM_JKELHHDAPLJ_OFFSET))(this);
	}

	::System::Boolean KLMPALJEMHH(::System::Int32 NGPKCPFNILA, ::System::Single& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Single&))((::PBYTE)hIl2Cpp + HGLIAPDHENM_KLMPALJEMHH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean CNGPHOOAGCD(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HGLIAPDHENM_CNGPHOOAGCD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* OAJNDJHBGJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGLIAPDHENM_OAJNDJHBGJM_OFFSET))(this);
	}

	::System::Int32 NFGGFNNAMIB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGLIAPDHENM_NFGGFNNAMIB_OFFSET))(this);
	}

	::System::Int32 PMPLGOPEOLJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGLIAPDHENM_PMPLGOPEOLJ_OFFSET))(this);
	}

	::System::Boolean OCEBOJDGBDP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HGLIAPDHENM_OCEBOJDGBDP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 MBJAMIFBMCE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGLIAPDHENM_MBJAMIFBMCE_OFFSET))(this);
	}

	::System::Int32 GBIPNANDOKO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGLIAPDHENM_GBIPNANDOKO_OFFSET))(this);
	}

	::System::Int32 FPLJNKFHKHK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGLIAPDHENM_FPLJNKFHKHK_OFFSET))(this);
	}

	::System::Int32 IDKNFPBMHFE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGLIAPDHENM_IDKNFPBMHFE_OFFSET))(this);
	}

	::System::Int32 JEDKENKPJBE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGLIAPDHENM_JEDKENKPJBE_OFFSET))(this);
	}

	::System::Int32 DPGJJOIBKGK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGLIAPDHENM_DPGJJOIBKGK_OFFSET))(this);
	}
};
