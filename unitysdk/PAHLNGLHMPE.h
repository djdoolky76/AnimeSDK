#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define PAHLNGLHMPE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D2650B0)
#define PAHLNGLHMPE_BHEDIJDEBBG_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PAHLNGLHMPE_DIGELGPJKIP_OFFSET UNITYSDK_OFFSET(0x79C250)
#define PAHLNGLHMPE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PAHLNGLHMPE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PAHLNGLHMPE_HGNPALEFMJH_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define PAHLNGLHMPE_IFFEIOEJANM_OFFSET UNITYSDK_OFFSET(0x79B490)
#define PAHLNGLHMPE_OOAEDPKBMBO_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define PAHLNGLHMPE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PAHLNGLHMPE_TypeDefinitionIndex = 16931;

struct alignas(4) PAHLNGLHMPE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAHLNGLHMPE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PAHLNGLHMPE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 HGNPALEFMJH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PAHLNGLHMPE_HGNPALEFMJH_OFFSET))(this);
	}

	/*
	::PAHLNGLHMPE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PAHLNGLHMPE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PAHLNGLHMPE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHEDIJDEBBG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PAHLNGLHMPE_BHEDIJDEBBG_OFFSET))(this);
	}

	::System::Int32 DIGELGPJKIP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PAHLNGLHMPE_DIGELGPJKIP_OFFSET))(this);
	}

	::System::Int32 OOAEDPKBMBO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PAHLNGLHMPE_OOAEDPKBMBO_OFFSET))(this);
	}

	::System::Int32 IFFEIOEJANM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PAHLNGLHMPE_IFFEIOEJANM_OFFSET))(this);
	}

	/*
	static ::PAHLNGLHMPE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PAHLNGLHMPE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PAHLNGLHMPE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
