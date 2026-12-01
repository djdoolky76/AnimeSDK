#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define PJMPJLLGCHL_BJGDINMPMDA_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define PJMPJLLGCHL_DAMGFIBDMMB_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define PJMPJLLGCHL_DPDMDGPJCDK_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define PJMPJLLGCHL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PJMPJLLGCHL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PJMPJLLGCHL_LKPKJCJHEIL_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define PJMPJLLGCHL_OPIJFPJMOCI_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define PJMPJLLGCHL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PJMPJLLGCHL_TypeDefinitionIndex = 9865;

struct alignas(4) PJMPJLLGCHL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJMPJLLGCHL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PJMPJLLGCHL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 LKPKJCJHEIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJMPJLLGCHL_LKPKJCJHEIL_OFFSET))(this);
	}

	::System::Int32 DPDMDGPJCDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJMPJLLGCHL_DPDMDGPJCDK_OFFSET))(this);
	}

	::System::Int32 OPIJFPJMOCI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJMPJLLGCHL_OPIJFPJMOCI_OFFSET))(this);
	}

	/*
	::PJMPJLLGCHL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PJMPJLLGCHL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PJMPJLLGCHL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean DAMGFIBDMMB(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PJMPJLLGCHL_DAMGFIBDMMB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean BJGDINMPMDA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PJMPJLLGCHL_BJGDINMPMDA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
