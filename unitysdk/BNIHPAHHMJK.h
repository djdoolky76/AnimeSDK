#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BNIHPAHHMJK_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BNIHPAHHMJK_CEPNEJDPHOP_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define BNIHPAHHMJK_CMMFHDFDFJG_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define BNIHPAHHMJK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BNIHPAHHMJK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BNIHPAHHMJK_IEPFHJCNLHO_OFFSET UNITYSDK_OFFSET(0x79B560)
#define BNIHPAHHMJK_JCGALMOEIAG_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define BNIHPAHHMJK_JGECKBFOCPK_OFFSET UNITYSDK_OFFSET(0x79B640)
#define BNIHPAHHMJK_OPDEGGBCAEB_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define BNIHPAHHMJK_PPKKDJFEAPD_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define BNIHPAHHMJK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BNIHPAHHMJK_TypeDefinitionIndex = 11619;

struct alignas(4) BNIHPAHHMJK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIHPAHHMJK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BNIHPAHHMJK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean OPDEGGBCAEB(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + BNIHPAHHMJK_OPDEGGBCAEB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 JGECKBFOCPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIHPAHHMJK_JGECKBFOCPK_OFFSET))(this);
	}

	/*
	::BNIHPAHHMJK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BNIHPAHHMJK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BNIHPAHHMJK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIHPAHHMJK_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 JCGALMOEIAG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIHPAHHMJK_JCGALMOEIAG_OFFSET))(this);
	}

	::System::String* PPKKDJFEAPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIHPAHHMJK_PPKKDJFEAPD_OFFSET))(this);
	}

	::System::String* CEPNEJDPHOP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIHPAHHMJK_CEPNEJDPHOP_OFFSET))(this);
	}

	::System::String* CMMFHDFDFJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIHPAHHMJK_CMMFHDFDFJG_OFFSET))(this);
	}

	::System::Int32 IEPFHJCNLHO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIHPAHHMJK_IEPFHJCNLHO_OFFSET))(this);
	}
};
