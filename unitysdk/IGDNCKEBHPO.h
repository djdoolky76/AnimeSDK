#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IGDNCKEBHPO_AKKEBJDNOMH_OFFSET UNITYSDK_OFFSET(0x79F990)
#define IGDNCKEBHPO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16C34530)
#define IGDNCKEBHPO_FBMCJGKAGKA_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define IGDNCKEBHPO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IGDNCKEBHPO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IGDNCKEBHPO_HGOMNBPFHGO_OFFSET UNITYSDK_OFFSET(0x79F390)
#define IGDNCKEBHPO_IDIAKCADBHN_OFFSET UNITYSDK_OFFSET(0x79B560)
#define IGDNCKEBHPO_JBBLFPJHBJH_OFFSET UNITYSDK_OFFSET(0x79C250)
#define IGDNCKEBHPO_LIAOHJEECIK_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define IGDNCKEBHPO_OBAAALFPOEO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IGDNCKEBHPO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IGDNCKEBHPO_TypeDefinitionIndex = 15105;

struct alignas(4) IGDNCKEBHPO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDNCKEBHPO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IGDNCKEBHPO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::IGDNCKEBHPO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IGDNCKEBHPO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IGDNCKEBHPO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* HGOMNBPFHGO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDNCKEBHPO_HGOMNBPFHGO_OFFSET))(this);
	}

	::System::Int32 IDIAKCADBHN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDNCKEBHPO_IDIAKCADBHN_OFFSET))(this);
	}

	::System::Int32 OBAAALFPOEO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDNCKEBHPO_OBAAALFPOEO_OFFSET))(this);
	}

	::System::Boolean FBMCJGKAGKA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + IGDNCKEBHPO_FBMCJGKAGKA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 JBBLFPJHBJH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDNCKEBHPO_JBBLFPJHBJH_OFFSET))(this);
	}

	/*
	static ::IGDNCKEBHPO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IGDNCKEBHPO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IGDNCKEBHPO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* LIAOHJEECIK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDNCKEBHPO_LIAOHJEECIK_OFFSET))(this);
	}

	::System::Int32 AKKEBJDNOMH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDNCKEBHPO_AKKEBJDNOMH_OFFSET))(this);
	}
};
