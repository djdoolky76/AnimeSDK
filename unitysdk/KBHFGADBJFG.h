#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define KBHFGADBJFG_AEFDHFPOOIJ_OFFSET UNITYSDK_OFFSET(0x79C250)
#define KBHFGADBJFG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17C3BAD0)
#define KBHFGADBJFG_BHEDIJDEBBG_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KBHFGADBJFG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KBHFGADBJFG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KBHFGADBJFG_KMONOHJCCAC_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define KBHFGADBJFG_MBDJEGKABAO_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define KBHFGADBJFG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KBHFGADBJFG_TypeDefinitionIndex = 12259;

struct alignas(4) KBHFGADBJFG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBHFGADBJFG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KBHFGADBJFG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 AEFDHFPOOIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBHFGADBJFG_AEFDHFPOOIJ_OFFSET))(this);
	}

	::System::Int32 KMONOHJCCAC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBHFGADBJFG_KMONOHJCCAC_OFFSET))(this);
	}

	/*
	::KBHFGADBJFG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KBHFGADBJFG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KBHFGADBJFG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHEDIJDEBBG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBHFGADBJFG_BHEDIJDEBBG_OFFSET))(this);
	}

	/*
	static ::KBHFGADBJFG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KBHFGADBJFG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KBHFGADBJFG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 MBDJEGKABAO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBHFGADBJFG_MBDJEGKABAO_OFFSET))(this);
	}
};
