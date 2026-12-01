#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LHCMJFLNGGG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18072340)
#define LHCMJFLNGGG_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LHCMJFLNGGG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LHCMJFLNGGG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LHCMJFLNGGG_GNPOGDBEPLD_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define LHCMJFLNGGG_JDANEBLCIKN_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define LHCMJFLNGGG_JEPCAOIJNHG_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define LHCMJFLNGGG_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x79B490)
#define LHCMJFLNGGG_JPDDLCJENPO_OFFSET UNITYSDK_OFFSET(0x79C250)
#define LHCMJFLNGGG_LGCBEGFPMCL_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define LHCMJFLNGGG_LNDPDLHJPOI_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define LHCMJFLNGGG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LHCMJFLNGGG_TypeDefinitionIndex = 14642;

struct alignas(4) LHCMJFLNGGG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCMJFLNGGG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LHCMJFLNGGG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 LNDPDLHJPOI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCMJFLNGGG_LNDPDLHJPOI_OFFSET))(this);
	}

	::System::Int32 JPDDLCJENPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCMJFLNGGG_JPDDLCJENPO_OFFSET))(this);
	}

	::System::String* JDANEBLCIKN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCMJFLNGGG_JDANEBLCIKN_OFFSET))(this);
	}

	/*
	::LHCMJFLNGGG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LHCMJFLNGGG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LHCMJFLNGGG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::LHCMJFLNGGG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LHCMJFLNGGG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LHCMJFLNGGG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 GNPOGDBEPLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCMJFLNGGG_GNPOGDBEPLD_OFFSET))(this);
	}

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCMJFLNGGG_JONMICJOGHF_OFFSET))(this);
	}

	::System::Int32 LGCBEGFPMCL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCMJFLNGGG_LGCBEGFPMCL_OFFSET))(this);
	}

	::System::String* JEPCAOIJNHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCMJFLNGGG_JEPCAOIJNHG_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCMJFLNGGG_BHPEICEOEGE_OFFSET))(this);
	}
};
