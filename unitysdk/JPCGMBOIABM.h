#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JPCGMBOIABM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18251990)
#define JPCGMBOIABM_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JPCGMBOIABM_DAHBDLHNFKD_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define JPCGMBOIABM_DEPEOGIHAFI_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define JPCGMBOIABM_FGIGHKCLCBO_OFFSET UNITYSDK_OFFSET(0x79F910)
#define JPCGMBOIABM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JPCGMBOIABM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JPCGMBOIABM_JJCIGIPDNHO_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define JPCGMBOIABM_KOLNBEKNEIO_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define JPCGMBOIABM_LLMJMBIIPCD_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define JPCGMBOIABM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JPCGMBOIABM_TypeDefinitionIndex = 10581;

struct alignas(4) JPCGMBOIABM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPCGMBOIABM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JPCGMBOIABM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* JJCIGIPDNHO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPCGMBOIABM_JJCIGIPDNHO_OFFSET))(this);
	}

	::System::String* LLMJMBIIPCD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPCGMBOIABM_LLMJMBIIPCD_OFFSET))(this);
	}

	::System::String* FGIGHKCLCBO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPCGMBOIABM_FGIGHKCLCBO_OFFSET))(this);
	}

	/*
	::JPCGMBOIABM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JPCGMBOIABM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JPCGMBOIABM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* KOLNBEKNEIO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPCGMBOIABM_KOLNBEKNEIO_OFFSET))(this);
	}

	::System::String* DAHBDLHNFKD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPCGMBOIABM_DAHBDLHNFKD_OFFSET))(this);
	}

	/*
	static ::JPCGMBOIABM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JPCGMBOIABM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JPCGMBOIABM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPCGMBOIABM_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* DEPEOGIHAFI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPCGMBOIABM_DEPEOGIHAFI_OFFSET))(this);
	}
};
