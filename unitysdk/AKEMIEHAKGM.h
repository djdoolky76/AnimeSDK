#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AKEMIEHAKGM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17ACC320)
#define AKEMIEHAKGM_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AKEMIEHAKGM_EKDKIKFDNFN_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define AKEMIEHAKGM_ENHBPICJGEG_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define AKEMIEHAKGM_FBBFJAAAPIA_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define AKEMIEHAKGM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AKEMIEHAKGM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AKEMIEHAKGM_JGANJBLCHLJ_OFFSET UNITYSDK_OFFSET(0x79F910)
#define AKEMIEHAKGM_MMDJBEMIPDJ_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define AKEMIEHAKGM_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define AKEMIEHAKGM_OJBDDCIEMPN_OFFSET UNITYSDK_OFFSET(0x79F390)
#define AKEMIEHAKGM_ONOAELGJIGL_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define AKEMIEHAKGM_OOOPNOPBJNK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define AKEMIEHAKGM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AKEMIEHAKGM_TypeDefinitionIndex = 13337;

struct alignas(4) AKEMIEHAKGM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKEMIEHAKGM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKEMIEHAKGM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::AKEMIEHAKGM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AKEMIEHAKGM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AKEMIEHAKGM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 OOOPNOPBJNK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKEMIEHAKGM_OOOPNOPBJNK_OFFSET))(this);
	}

	::System::String* ENHBPICJGEG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKEMIEHAKGM_ENHBPICJGEG_OFFSET))(this);
	}

	::System::String* JGANJBLCHLJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKEMIEHAKGM_JGANJBLCHLJ_OFFSET))(this);
	}

	::System::String* ONOAELGJIGL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKEMIEHAKGM_ONOAELGJIGL_OFFSET))(this);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKEMIEHAKGM_NENCLCNECHM_OFFSET))(this);
	}

	::System::String* EKDKIKFDNFN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKEMIEHAKGM_EKDKIKFDNFN_OFFSET))(this);
	}

	/*
	::AKEMIEHAKGM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AKEMIEHAKGM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKEMIEHAKGM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* FBBFJAAAPIA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKEMIEHAKGM_FBBFJAAAPIA_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKEMIEHAKGM_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* MMDJBEMIPDJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKEMIEHAKGM_MMDJBEMIPDJ_OFFSET))(this);
	}

	::System::String* OJBDDCIEMPN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKEMIEHAKGM_OJBDDCIEMPN_OFFSET))(this);
	}
};
