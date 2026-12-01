#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MCKNCDPANOB_ABHIOPHCOHC_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define MCKNCDPANOB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1772D5C0)
#define MCKNCDPANOB_AMCBKMBJBLD_OFFSET UNITYSDK_OFFSET(0x79F910)
#define MCKNCDPANOB_CEMOMOHKBGF_OFFSET UNITYSDK_OFFSET(0x79C250)
#define MCKNCDPANOB_DOGNGGHAELG_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define MCKNCDPANOB_ECAGNKCMDNH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MCKNCDPANOB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MCKNCDPANOB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MCKNCDPANOB_KDLPAPBLCDO_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define MCKNCDPANOB_PLKBILCKKMF_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define MCKNCDPANOB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MCKNCDPANOB_TypeDefinitionIndex = 16562;

struct alignas(4) MCKNCDPANOB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCKNCDPANOB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MCKNCDPANOB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 KDLPAPBLCDO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MCKNCDPANOB_KDLPAPBLCDO_OFFSET))(this);
	}

	::System::Int32 ECAGNKCMDNH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MCKNCDPANOB_ECAGNKCMDNH_OFFSET))(this);
	}

	/*
	::MCKNCDPANOB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MCKNCDPANOB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MCKNCDPANOB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MCKNCDPANOB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MCKNCDPANOB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MCKNCDPANOB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* AMCBKMBJBLD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCKNCDPANOB_AMCBKMBJBLD_OFFSET))(this);
	}

	::System::String* DOGNGGHAELG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCKNCDPANOB_DOGNGGHAELG_OFFSET))(this);
	}

	::System::Int32 CEMOMOHKBGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MCKNCDPANOB_CEMOMOHKBGF_OFFSET))(this);
	}

	::System::String* ABHIOPHCOHC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCKNCDPANOB_ABHIOPHCOHC_OFFSET))(this);
	}

	::System::String* PLKBILCKKMF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCKNCDPANOB_PLKBILCKKMF_OFFSET))(this);
	}
};
