#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define APILMMFCODC_BJGDINMPMDA_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define APILMMFCODC_DAMGFIBDMMB_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define APILMMFCODC_DPDMDGPJCDK_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define APILMMFCODC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define APILMMFCODC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define APILMMFCODC_LKPKJCJHEIL_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define APILMMFCODC_OPIJFPJMOCI_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define APILMMFCODC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int APILMMFCODC_TypeDefinitionIndex = 14412;

struct alignas(4) APILMMFCODC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + APILMMFCODC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + APILMMFCODC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::APILMMFCODC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::APILMMFCODC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + APILMMFCODC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 LKPKJCJHEIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + APILMMFCODC_LKPKJCJHEIL_OFFSET))(this);
	}

	::System::Boolean BJGDINMPMDA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + APILMMFCODC_BJGDINMPMDA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean DAMGFIBDMMB(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + APILMMFCODC_DAMGFIBDMMB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 DPDMDGPJCDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + APILMMFCODC_DPDMDGPJCDK_OFFSET))(this);
	}

	::System::Int32 OPIJFPJMOCI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + APILMMFCODC_OPIJFPJMOCI_OFFSET))(this);
	}
};
