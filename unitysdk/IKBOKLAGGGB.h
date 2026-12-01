#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IKBOKLAGGGB_AECBDNDAOJG_OFFSET UNITYSDK_OFFSET(0x79D6E0)
#define IKBOKLAGGGB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16E0F830)
#define IKBOKLAGGGB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IKBOKLAGGGB_EAPEOEIOOPN_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define IKBOKLAGGGB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IKBOKLAGGGB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IKBOKLAGGGB_HBGPGNLOGDO_OFFSET UNITYSDK_OFFSET(0x79F730)
#define IKBOKLAGGGB_HHKDJALFJBN_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define IKBOKLAGGGB_JCKJIMJNOFH_OFFSET UNITYSDK_OFFSET(0x79BD90)
#define IKBOKLAGGGB_KGGBCBBFJFJ_OFFSET UNITYSDK_OFFSET(0x79C2A0)
#define IKBOKLAGGGB_MALPNHHAFMJ_OFFSET UNITYSDK_OFFSET(0x7A9BD0)
#define IKBOKLAGGGB_OBFOIPBFOFN_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define IKBOKLAGGGB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IKBOKLAGGGB_TypeDefinitionIndex = 10356;

struct alignas(4) IKBOKLAGGGB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKBOKLAGGGB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IKBOKLAGGGB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 KGGBCBBFJFJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKBOKLAGGGB_KGGBCBBFJFJ_OFFSET))(this);
	}

	::System::Int32 HBGPGNLOGDO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKBOKLAGGGB_HBGPGNLOGDO_OFFSET))(this);
	}

	/*
	static ::IKBOKLAGGGB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IKBOKLAGGGB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IKBOKLAGGGB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::IKBOKLAGGGB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IKBOKLAGGGB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IKBOKLAGGGB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* HHKDJALFJBN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKBOKLAGGGB_HHKDJALFJBN_OFFSET))(this);
	}

	::System::Int32 OBFOIPBFOFN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKBOKLAGGGB_OBFOIPBFOFN_OFFSET))(this);
	}

	::System::Boolean JCKJIMJNOFH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + IKBOKLAGGGB_JCKJIMJNOFH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean MALPNHHAFMJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IKBOKLAGGGB_MALPNHHAFMJ_OFFSET))(this);
	}

	::System::String* AECBDNDAOJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKBOKLAGGGB_AECBDNDAOJG_OFFSET))(this);
	}

	::System::String* EAPEOEIOOPN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKBOKLAGGGB_EAPEOEIOOPN_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKBOKLAGGGB_BHPEICEOEGE_OFFSET))(this);
	}
};
