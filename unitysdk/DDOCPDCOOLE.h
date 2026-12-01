#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DDOCPDCOOLE_AMMLIBELHON_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define DDOCPDCOOLE_AOAHAHNOHLD_OFFSET UNITYSDK_OFFSET(0x79D6E0)
#define DDOCPDCOOLE_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x7A8F10)
#define DDOCPDCOOLE_BJPDBJANOBJ_OFFSET UNITYSDK_OFFSET(0x7A0D00)
#define DDOCPDCOOLE_BKEKLIHOIFM_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define DDOCPDCOOLE_BMDGPHGCFLC_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define DDOCPDCOOLE_EICGAOFPEEB_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define DDOCPDCOOLE_EOBKMJBPFDN_OFFSET UNITYSDK_OFFSET(0x79E330)
#define DDOCPDCOOLE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DDOCPDCOOLE_FNBHMIAMEAK_OFFSET UNITYSDK_OFFSET(0x79E9F0)
#define DDOCPDCOOLE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DDOCPDCOOLE_GNPBBFLJEME_OFFSET UNITYSDK_OFFSET(0x79F410)
#define DDOCPDCOOLE_HAABPKPNDGP_OFFSET UNITYSDK_OFFSET(0x79BD30)
#define DDOCPDCOOLE_HHMFGDBGEGM_OFFSET UNITYSDK_OFFSET(0x7A0200)
#define DDOCPDCOOLE_ICGFKEHMOBG_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define DDOCPDCOOLE_IDIEGCDJLDN_OFFSET UNITYSDK_OFFSET(0x79B490)
#define DDOCPDCOOLE_JCGMGGJGIDF_OFFSET UNITYSDK_OFFSET(0x79BE10)
#define DDOCPDCOOLE_MBJOBEKBEMB_OFFSET UNITYSDK_OFFSET(0x7A0500)
#define DDOCPDCOOLE_MOGHPJAJLFE_OFFSET UNITYSDK_OFFSET(0x79F910)
#define DDOCPDCOOLE_OIIGAGPKCBK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DDOCPDCOOLE_PJEHNFCDBDP_OFFSET UNITYSDK_OFFSET(0x79F730)
#define DDOCPDCOOLE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DDOCPDCOOLE_TypeDefinitionIndex = 14775;

struct alignas(4) DDOCPDCOOLE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDOCPDCOOLE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDOCPDCOOLE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* BJPDBJANOBJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDOCPDCOOLE_BJPDBJANOBJ_OFFSET))(this);
	}

	::System::Int32 FNBHMIAMEAK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDOCPDCOOLE_FNBHMIAMEAK_OFFSET))(this);
	}

	::System::String* EICGAOFPEEB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDOCPDCOOLE_EICGAOFPEEB_OFFSET))(this);
	}

	::System::String* ICGFKEHMOBG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDOCPDCOOLE_ICGFKEHMOBG_OFFSET))(this);
	}

	::System::Int32 PJEHNFCDBDP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDOCPDCOOLE_PJEHNFCDBDP_OFFSET))(this);
	}

	::System::String* BKEKLIHOIFM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDOCPDCOOLE_BKEKLIHOIFM_OFFSET))(this);
	}

	::System::String* BMDGPHGCFLC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDOCPDCOOLE_BMDGPHGCFLC_OFFSET))(this);
	}

	::System::String* GNPBBFLJEME()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDOCPDCOOLE_GNPBBFLJEME_OFFSET))(this);
	}

	::System::Int32 HAABPKPNDGP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDOCPDCOOLE_HAABPKPNDGP_OFFSET))(this);
	}

	::System::String* EOBKMJBPFDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDOCPDCOOLE_EOBKMJBPFDN_OFFSET))(this);
	}

	::System::String* AMMLIBELHON()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDOCPDCOOLE_AMMLIBELHON_OFFSET))(this);
	}

	::System::Int32 OIIGAGPKCBK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDOCPDCOOLE_OIIGAGPKCBK_OFFSET))(this);
	}

	/*
	::DDOCPDCOOLE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DDOCPDCOOLE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DDOCPDCOOLE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean JCGMGGJGIDF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DDOCPDCOOLE_JCGMGGJGIDF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* HHMFGDBGEGM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDOCPDCOOLE_HHMFGDBGEGM_OFFSET))(this);
	}

	::System::String* BHPEICEOEGE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDOCPDCOOLE_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* MOGHPJAJLFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDOCPDCOOLE_MOGHPJAJLFE_OFFSET))(this);
	}

	::System::String* AOAHAHNOHLD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDOCPDCOOLE_AOAHAHNOHLD_OFFSET))(this);
	}

	::System::Int32 IDIEGCDJLDN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDOCPDCOOLE_IDIEGCDJLDN_OFFSET))(this);
	}

	::System::String* MBJOBEKBEMB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDOCPDCOOLE_MBJOBEKBEMB_OFFSET))(this);
	}
};
