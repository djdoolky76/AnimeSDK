#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FFCBBHCADGN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x19042FF0)
#define FFCBBHCADGN_CAEDLOAJEFK_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define FFCBBHCADGN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FFCBBHCADGN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FFCBBHCADGN_IKBKEHOPPIP_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define FFCBBHCADGN_KHJIFCDKGNK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define FFCBBHCADGN_KJKKJNEJHJK_OFFSET UNITYSDK_OFFSET(0x79F910)
#define FFCBBHCADGN_LJMKMCJBICC_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define FFCBBHCADGN_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FFCBBHCADGN_PHGFOEFOAEE_OFFSET UNITYSDK_OFFSET(0x79F390)
#define FFCBBHCADGN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FFCBBHCADGN_TypeDefinitionIndex = 17046;

struct alignas(4) FFCBBHCADGN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFCBBHCADGN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFCBBHCADGN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FFCBBHCADGN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FFCBBHCADGN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FFCBBHCADGN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFCBBHCADGN_OOKEEBOKIJF_OFFSET))(this);
	}

	::System::String* LJMKMCJBICC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFCBBHCADGN_LJMKMCJBICC_OFFSET))(this);
	}

	::System::String* KJKKJNEJHJK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFCBBHCADGN_KJKKJNEJHJK_OFFSET))(this);
	}

	::System::String* PHGFOEFOAEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFCBBHCADGN_PHGFOEFOAEE_OFFSET))(this);
	}

	/*
	::FFCBBHCADGN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FFCBBHCADGN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFCBBHCADGN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 IKBKEHOPPIP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFCBBHCADGN_IKBKEHOPPIP_OFFSET))(this);
	}

	::System::String* CAEDLOAJEFK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFCBBHCADGN_CAEDLOAJEFK_OFFSET))(this);
	}

	::System::Int32 KHJIFCDKGNK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFCBBHCADGN_KHJIFCDKGNK_OFFSET))(this);
	}
};
