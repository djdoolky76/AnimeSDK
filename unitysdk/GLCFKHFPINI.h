#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define GLCFKHFPINI_BJGDINMPMDA_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define GLCFKHFPINI_DAMGFIBDMMB_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define GLCFKHFPINI_DPDMDGPJCDK_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define GLCFKHFPINI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GLCFKHFPINI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GLCFKHFPINI_LKPKJCJHEIL_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define GLCFKHFPINI_OPIJFPJMOCI_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define GLCFKHFPINI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GLCFKHFPINI_TypeDefinitionIndex = 13570;

struct alignas(4) GLCFKHFPINI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLCFKHFPINI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GLCFKHFPINI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean DAMGFIBDMMB(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + GLCFKHFPINI_DAMGFIBDMMB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 DPDMDGPJCDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLCFKHFPINI_DPDMDGPJCDK_OFFSET))(this);
	}

	/*
	::GLCFKHFPINI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GLCFKHFPINI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GLCFKHFPINI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 LKPKJCJHEIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLCFKHFPINI_LKPKJCJHEIL_OFFSET))(this);
	}

	::System::Boolean BJGDINMPMDA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + GLCFKHFPINI_BJGDINMPMDA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 OPIJFPJMOCI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLCFKHFPINI_OPIJFPJMOCI_OFFSET))(this);
	}
};
