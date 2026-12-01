#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define JDCCPGIEKAK_ABEKIJLBDGA_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define JDCCPGIEKAK_AKENPCNDJCB_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JDCCPGIEKAK_AMNNDENDCMJ_OFFSET UNITYSDK_OFFSET(0x79C250)
#define JDCCPGIEKAK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JDCCPGIEKAK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JDCCPGIEKAK_IJCBKABMAAI_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define JDCCPGIEKAK_JEGDKEAHBAE_OFFSET UNITYSDK_OFFSET(0x79B640)
#define JDCCPGIEKAK_LJGMBNKJBGO_OFFSET UNITYSDK_OFFSET(0x79B490)
#define JDCCPGIEKAK_NBFCKHODMCN_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define JDCCPGIEKAK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JDCCPGIEKAK_TypeDefinitionIndex = 17698;

struct alignas(4) JDCCPGIEKAK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDCCPGIEKAK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JDCCPGIEKAK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::JDCCPGIEKAK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JDCCPGIEKAK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JDCCPGIEKAK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 IJCBKABMAAI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDCCPGIEKAK_IJCBKABMAAI_OFFSET))(this);
	}

	::System::Int32 ABEKIJLBDGA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDCCPGIEKAK_ABEKIJLBDGA_OFFSET))(this);
	}

	::System::Int32 AMNNDENDCMJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDCCPGIEKAK_AMNNDENDCMJ_OFFSET))(this);
	}

	::System::Int32 NBFCKHODMCN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDCCPGIEKAK_NBFCKHODMCN_OFFSET))(this);
	}

	::System::Int32 AKENPCNDJCB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDCCPGIEKAK_AKENPCNDJCB_OFFSET))(this);
	}

	::System::Int32 JEGDKEAHBAE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDCCPGIEKAK_JEGDKEAHBAE_OFFSET))(this);
	}

	::System::Int32 LJGMBNKJBGO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDCCPGIEKAK_LJGMBNKJBGO_OFFSET))(this);
	}
};
